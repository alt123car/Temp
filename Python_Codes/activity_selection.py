def activity_selection(start, finish):
    activities = list(zip(start, finish))
    activities.sort(key=lambda x: x[1])
    selected = []
    last_finish = -1
    for s,f in activities:
        if s >= last_finish:
            selected.append((s,f))
            last_finish = f
    return selected

def main():
    while True:
        print("\n1. Activity Selection  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("Number of activities: "))
            start = []
            finish = []
            for i in range(n):
                start.append(int(input("Start time: ")))
                finish.append(int(input("Finish time: ")))
            res = activity_selection(start, finish)
            print("Selected activities:")
            for s,f in res:
                print(s, f)
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
