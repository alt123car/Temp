def safe(v, graph, path, pos):
    if graph[path[pos-1]][v] == 0: return False
    if v in path[:pos]: return False
    return True

def solve(graph, path, pos):
    n = len(graph)
    if pos == n:
        return graph[path[pos-1]][path[0]] == 1
    for v in range(1, n):
        if safe(v, graph, path, pos):
            path[pos] = v
            if solve(graph, path, pos+1): return True
            path[pos] = -1
    return False

def main():
    while True:
        print("\n1. Hamiltonian Cycle  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("n: "))
            graph = [list(map(int, input().split())) for _ in range(n)]
            path = [-1]*n
            path[0] = 0
            if solve(graph, path, 1):
                print("Cycle:", path+[0])
            else:
                print("No cycle")
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
