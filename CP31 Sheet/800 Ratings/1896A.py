# https://codeforces.com/problemset/problem/1896/A

t = int(input())
while t > 0:
    n = int(input())
    a = list(map(int, input().split()))

    if a[0] == 1:
        print("YES")
    else:
        print("NO")
    t -= 1
