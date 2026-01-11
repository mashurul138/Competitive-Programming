# https://codeforces.com/problemset/problem/1903/A

t = int(input())
while t > 0:
    n, k = map(int, input().split())
    a = list(map(int, input().split()))

    b = a.copy()
    b.sort()
    if (
        b == a or k > 1
    ):  # checking if the array is already sorted or max subarray size is >= 2
        print("YES")
    else:
        print("NO")
    t -= 1
