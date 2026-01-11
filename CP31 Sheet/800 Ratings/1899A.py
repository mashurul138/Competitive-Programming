# https://codeforces.com/problemset/problem/1899/A

t = int(input())
while t > 0:
    n = int(input())
    if (n + 1) % 3 == 0 or (
        n - 1
    ) % 3 == 0:  # If diffrence between n and multiple of 3 is 1 only than vanya can win
        print("First")
    else:
        print("Second")
    t -= 1
