def is_safe(v, graph, path, pos):
    if graph[path[pos-1]][v] == 0:
        return False
    for i in range(pos):
        if path[i] == v:
            return False
    return True

def hamiltonian_util(graph, path, pos):
    n = len(graph)
    if pos == n:
        return graph[path[pos-1]][path[0]] == 1
    for v in range(1, n):
        if is_safe(v, graph, path, pos):
            path[pos] = v
            if hamiltonian_util(graph, path, pos+1):
                return True
            path[pos] = -1
    return False

def hamiltonian_cycle(graph):
    n = len(graph)
    path = [-1] * n
    path[0] = 0
    if not hamiltonian_util(graph, path, 1):
        return None
    return path + [path[0]]

def main():
    while True:
        print("\n1. Hamiltonian Cycle  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("Number of vertices: "))
            graph = []
            for i in range(n):
                row = list(map(int, input("Enter row: ").split()))
                graph.append(row)
            cycle = hamiltonian_cycle(graph)
            if cycle:
                print("Cycle:", cycle)
            else:
                print("No cycle found")
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
