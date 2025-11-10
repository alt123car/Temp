def quick_sort(arr):
    if len(arr) <= 1:
        return arr
    pivot = arr[len(arr)//2]
    left = []
    middle = []
    right = []
    for x in arr:
        if x < pivot:
            left.append(x)
        elif x == pivot:
            middle.append(x)
        else:
            right.append(x)
    return quick_sort(left) + middle + quick_sort(right)

def main():
    while True:
        print("\n1. Quick Sort  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("Number of elements: "))
            arr = []
            for i in range(n):
                arr.append(int(input("Element: ")))
            sorted_arr = quick_sort(arr)
            print("Sorted:", sorted_arr)
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
