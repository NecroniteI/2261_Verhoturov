n = int(input())
names = []
for i in range(n):
    names.append(input().strip())

ans = []
for i in range(1, n - 1):
    if names[i - 1] == names[i + 1]:
        ans.append(i + 1)

if ans:
    print(*ans)
else:
    print(-1)
