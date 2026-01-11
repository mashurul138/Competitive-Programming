# https://codeforces.com/problemset/problem/1900/A

t = int(input())
while t > 0:
    n = int(input())
    s = input()
    cnt, maxi, sum = 0, 0, 0
    for i in range(0, n):
        if s[i] == ".":
            cnt += 1  # If ith cell is empty increase the empty cell count
        else:
            maxi = max(maxi, cnt)  # Finding max subsequence of empty cell
            sum += cnt
            cnt = 0
    sum += cnt
    maxi = max(maxi, cnt)
    if (
        maxi >= 3
    ):  # If max subsequence size is >= 3, We can place water in 1st and 3rd cell and fill other cell taking the water from the middle cell
        print(2)
    else:
        print(sum)
    t -= 1
