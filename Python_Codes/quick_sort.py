def quick_sort(arr):
    if len(arr) <= 1:
        return arr
    pivot = arr[0]
    left = [x for x in arr[1:] if x <= pivot]
    right = [x for x in arr[1:] if x > pivot]
    return quick_sort(left) + [pivot] + quick_sort(right)

def main():
    while True:
        print("\n1. Quick Sort  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("n: "))
            arr = [int(input()) for _ in range(n)]
            print("Sorted:", quick_sort(arr))
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
