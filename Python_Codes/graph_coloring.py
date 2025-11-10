def is_safe(v, graph, color, c):
    for i in range(len(graph)):
        if graph[v][i] == 1 and color[i] == c:
            return False
    return True

def graph_coloring_util(graph, m, color, v):
    if v == len(graph):
        return True
    for c in range(1, m+1):
        if is_safe(v, graph, color, c):
            color[v] = c
            if graph_coloring_util(graph, m, color, v+1):
                return True
            color[v] = 0
    return False

def graph_coloring(graph, m):
    color = [0] * len(graph)
    if not graph_coloring_util(graph, m, color, 0):
        return None
    return color

def main():
    while True:
        print("\n1. Graph Coloring  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("Number of vertices: "))
            graph = []
            for i in range(n):
                row = list(map(int, input("Enter row: ").split()))
                graph.append(row)
            m = int(input("Number of colors: "))
            result = graph_coloring(graph, m)
            if result:
                print("Colors:", result)
            else:
                print("No solution possible")
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
