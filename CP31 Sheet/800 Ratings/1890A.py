# https://codeforces.com/problemset/problem/1890/A

from collections import Counter


def goodArray(a, n):
    if n == 2:
        return "Yes"
    freq = Counter(a)

    if len(freq) == 1:
        return "Yes"
    if len(freq) == 2:
        f1, f2 = freq.values()
        if n % 2 == 0 and f1 == n // 2:
            return "Yes"
        else:
            return "Yes" if abs(f1 - f2) == 1 else "No"
    return "No"


t = int(input())

while t > 0:
    n = int(input())
    a = list(map(int, input().split()))

    print(goodArray(a, n))
    t -= 1
