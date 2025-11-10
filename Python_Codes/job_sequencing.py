def job_seq(jobs):
    jobs.sort(key=lambda x: x[2], reverse=True)
    maxd = max(j[1] for j in jobs)
    slot = [None]*maxd
    profit = 0
    for j in jobs:
        for d in range(j[1]-1, -1, -1):
            if slot[d] is None:
                slot[d] = j[0]
                profit += j[2]
                break
    print("Slots:", slot)
    print("Profit:", profit)

def main():
    while True:
        print("\n1. Job Sequencing  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("n: "))
            jobs = []
            for _ in range(n):
                jid = input("id: ")
                d = int(input("deadline: "))
                p = int(input("profit: "))
                jobs.append((jid, d, p))
            job_seq(jobs)
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
