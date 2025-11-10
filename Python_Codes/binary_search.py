def binary_search(arr, key):
    low = 0
    high = len(arr) - 1
    while low <= high:
        mid = (low + high) // 2
        if arr[mid] == key:
            return mid
        elif arr[mid] < key:
            low = mid + 1
        else:
            high = mid - 1
    return -1

def main():
    while True:
        print("\n1. Binary Search  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("Number of elements: "))
            arr = []
            for i in range(n):
                arr.append(int(input("Element: ")))
            arr.sort()
            print("Sorted array:", arr)
            key = int(input("Search key: "))
            pos = binary_search(arr, key)
            if pos != -1:
                print("Found at index", pos)
            else:
                print("Not found")
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
