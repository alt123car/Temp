def knapsack(values, weights, W):
    n = len(values)
    dp = [[0]*(W+1) for _ in range(n+1)]
    for i in range(1, n+1):
        for w in range(1, W+1):
            if weights[i-1] <= w:
                dp[i][w] = max(values[i-1]+dp[i-1][w-weights[i-1]], dp[i-1][w])
            else:
                dp[i][w] = dp[i-1][w]
    for row in dp:
        print(row)
    return dp[n][W]

def main():
    while True:
        print("\n1. Knapsack  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("n: "))
            values = [int(input("value: ")) for _ in range(n)]
            weights = [int(input("weight: ")) for _ in range(n)]
            W = int(input("Capacity: "))
            print("Max value:", knapsack(values, weights, W))
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
