def linear_search(arr, key):
    for i in range(len(arr)):
        if arr[i] == key:
            return i
    return -1

def main():
    while True:
        print("\n1. Linear Search  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("Number of elements: "))
            arr = []
            for i in range(n):
                x = int(input("Element: "))
                arr.append(x)
            key = int(input("Search key: "))
            pos = linear_search(arr, key)
            if pos != -1:
                print("Found at index", pos)
            else:
                print("Not found")
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
