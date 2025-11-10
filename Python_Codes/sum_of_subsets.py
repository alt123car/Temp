def subset_sum(arr, target, partial=[], i=0):
    s = sum(partial)
    if s == target:
        print(partial)
    if s >= target or i == len(arr):
        return
    for j in range(i, len(arr)):
        subset_sum(arr, target, partial+[arr[j]], j+1)

def main():
    while True:
        print("\n1. Sum of Subsets  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("n: "))
            arr = [int(input()) for _ in range(n)]
            target = int(input("target: "))
            subset_sum(sorted(arr), target)
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
