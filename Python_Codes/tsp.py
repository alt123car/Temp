import itertools

def tsp(graph, start):
    n = len(graph)
    cities = []
    for i in range(n):
        if i != start:
            cities.append(i)
    best_cost = 10**9
    best_path = None
    for perm in itertools.permutations(cities):
        cost = 0
        k = start
        for j in perm:
            cost += graph[k][j]
            k = j
        cost += graph[k][start]
        if cost < best_cost:
            best_cost = cost
            best_path = [start] + list(perm) + [start]
    print("Best path:", best_path)
    print("Cost:", best_cost)

def main():
    while True:
        print("\n1. TSP  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("Number of cities: "))
            graph = []
            for i in range(n):
                row = list(map(int, input("Enter row: ").split()))
                graph.append(row)
            start = int(input("Start city (0-index): "))
            tsp(graph, start)
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
