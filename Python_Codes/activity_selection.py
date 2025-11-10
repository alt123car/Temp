def main():
    while True:
        print("\n1. Activity Selection  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("n: "))
            acts = []
            for i in range(n):
                s = int(input("start: "))
                f = int(input("finish: "))
                acts.append((s,f))
            acts.sort(key=lambda x: x[1])
            last = -1
            res = []
            for s,f in acts:
                if s >= last:
                    res.append((s,f))
                    last = f
            print("Selected:", res)
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
