def solve():
    x = int(input().split())
    if x % 2 == 0 and x > 4 and x <= 12:
        print(1, end="")
    else:
        print(0, end="")
    if x % 2 == 0 or (x > 4 and x <= 12):
        print(1, end="")
    else:
        print(0, end="")
    

if __name__ == "__main__":
    solve()
