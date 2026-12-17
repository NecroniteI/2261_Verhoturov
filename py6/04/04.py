n = int(input())
a = [0] + list(map(int, input().split()))

path = []
cur = 1

while a[cur] != 0:
    path.append(cur)
    cur = a[cur]

res = path + [cur] + path[::-1]
print(*res)
