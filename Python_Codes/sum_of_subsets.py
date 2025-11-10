def subset_sum(arr, target, current, idx):
    s = sum(current)
    if s == target:
        print(current)
    if s >= target or idx == len(arr):
        return
    for i in range(idx, len(arr)):
        current.append(arr[i])
        subset_sum(arr, target, current, i+1)
        current.pop()

def main():
    while True:
        print("\n1. Sum of Subsets  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("Number of elements: "))
            arr = []
            for i in range(n):
                arr.append(int(input("Element: ")))
            target = int(input("Target sum: "))
            subset_sum(sorted(arr), target, [], 0)
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
