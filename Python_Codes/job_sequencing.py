def job_sequencing(jobs):
    jobs.sort(key=lambda x: x[2], reverse=True)
    max_deadline = 0
    for j in jobs:
        if j[1] > max_deadline:
            max_deadline = j[1]
    slots = [None] * max_deadline
    profit = 0
    for j in jobs:
        for d in range(j[1]-1, -1, -1):
            if slots[d] is None:
                slots[d] = j[0]
                profit += j[2]
                break
    print("Slots:", slots)
    print("Profit:", profit)

def main():
    while True:
        print("\n1. Job Sequencing  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            n = int(input("Number of jobs: "))
            jobs = []
            for i in range(n):
                jid = input("Job id: ")
                d = int(input("Deadline: "))
                p = int(input("Profit: "))
                jobs.append((jid, d, p))
            job_sequencing(jobs)
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
