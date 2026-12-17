n = int(input())
a = list(map(int, input().split()))

mx = a[0]
cnt = 0
res = []

for x in a:
    if x > mx:
        mx = x
        cnt = 1
    elif x == mx:
        cnt += 1
    res.append(mx)
    res.append(cnt)

print(*res)
