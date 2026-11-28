# Решение задач на Python (Лабораторная работа 10)

### Задание 1

```python
def is_prime(num):
    if num < 2:
        return False
    for d in range(2, int(num ** 0.5) + 1):
        if num % d == 0:
            return False
    return True


n = int(input())
count = 0
current = 1

while count < n:
    current += 1
    if is_prime(current):
        count += 1

print(current)
```

### Задание 2

```python
n = int(input())
dresses = list(map(int, input().split()))

worn = set()
answer = n

for i in range(n):
    worn.add(dresses[i])
    if len(worn) == 3:
        answer = i + 1
        break

print(answer)
```

### Задание 3

```python
letters = "qwertyuiopasdfghjklzxcvbnm"

word = input().strip()

best_char = ""
max_count = 0

for ch in letters:
    cnt = word.count(ch)
    if cnt > max_count:
        max_count = cnt
        best_char = ch

print(word.replace(best_char, ""))
```

### Задание 4

```python
row1 = "1234567890"
row2 = "qwertyuiop"
row3 = "asdfghjkl"
row4 = "zxcvbnm"

n = int(input())

for _ in range(n):
    password = input().strip()
    has_row1 = False
    has_row2 = False
    has_row3 = False
    has_row4 = False

    for ch in password:
        if ch in row1:
            has_row1 = True
        elif ch in row2:
            has_row2 = True
        elif ch in row3:
            has_row3 = True
        elif ch in row4:
            has_row4 = True

    if has_row1 and has_row2 and has_row3 and has_row4:
        print("strong")
    else:
        print("weak")
```

### Задание 5

```python
ranks = ["6", "7", "8", "9", "10", "Jack", "Queen", "King", "Ace"]

trump = input().strip()
n = int(input())
results = []

for i in range(n):
    atk_rank, atk_suit = input().split()
    def_rank, def_suit = input().split()

    if def_suit == atk_suit and ranks.index(def_rank) > ranks.index(atk_rank):
        results.append(1)
    elif def_suit == trump and atk_suit != trump:
        results.append(1)
    else:
        results.append(0)

print(*results)
```