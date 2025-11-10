def gcd(a, b):
    while b != 0:
        a, b = b, a % b
    return a

def main():
    while True:
        print("\n1. GCD  2. Exit")
        ch = int(input("Enter choice: "))
        if ch == 1:
            a = int(input("Enter a: "))
            b = int(input("Enter b: "))
            print("GCD =", gcd(a, b))
        elif ch == 2:
            break

if __name__ == '__main__':
    main()
