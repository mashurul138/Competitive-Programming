# https://codeforces.com/problemset/problem/1901/A

t = int(input())

while t > 0:
    n, x = map(int, input().split())
    a = list(map(int, input().split()))

    maxi = a[0]
    for i in range(1, len(a)):
        maxi = max(
            maxi, a[i] - a[i - 1]
        )  # Finding the max distance between the petrol pump

    maxi = max(
        maxi, 2 * (x - a[-1])
    )  # Finding the max distance between petrol pump and endpoint
    print(maxi)
    t -= 1
