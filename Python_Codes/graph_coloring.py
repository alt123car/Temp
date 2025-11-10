def is_safe(v, graph, color, c):
    for i in range(len(graph)):
        if graph[v][i] == 1 and color[i] == c:
            return False
    return True

def solve(graph, m, color, v):
    if v == len(graph):
        return True
    for c in range(1, m+1):
        if is_safe(v, graph, color, c):
            color[v] = c
            if solve(graph, m, color, v+1): return True
            color[v] = 0
    return False

def main():
    while True:
        print("\n1. Graph Coloring  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("n: "))
            graph = [list(map(int, input().split())) for _ in range(n)]
            m = int(input("colors: "))
            color = [0]*n
            if solve(graph, m, color, 0):
                print("Colors:", color)
            else:
                print("No solution")
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
