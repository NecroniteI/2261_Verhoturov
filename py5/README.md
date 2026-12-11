# Решение задач на Python часть 5

### Задание 1

![Условие задания](01.jpg)


```python
firstline = input().split()
size = int(firstline[0])
steps = int(firstline[1])

secondline = input().split()
sequence = [float(x) for x in secondline]

for step in range(steps):
    newsequence = [0.0] * size
    newsequence[0] = (2 * sequence[0] + sequence[1]) / 3.0
    for index in range(1, size - 1):
        newsequence[index] = (sequence[index - 1] + sequence[index] + sequence[index + 1]) / 3.0
    newsequence[size - 1] = (2 * sequence[size - 1] + sequence[size - 2]) / 3.0
    sequence = newsequence

result = []
for number in sequence:
    result.append(f"{number:.6f}")

print(" ".join(result))
```

![Вывод ответа](2.jpg)
![Вторая часть ответа](3.jpg)

### Задание 2

![Условие задания](4.jpg)

```python
count = int(input())
numbers = list(map(int, input().split()))

numbers.sort(key=lambda number: abs(number) * 2 + (1 if number >= 0 else 0))

print(" ".join(map(str, numbers)))
```

![Вывод программы](5.jpg)

### Задание 3

![Условия задания](6.jpg)

```python
word = input()
count = int(input())
dictionary = {}

for i in range(count):
    original = input()
    replacement = input()
    dictionary[original] = replacement

for splitpoint in range(1, len(word)):
    firstpart = word[:splitpoint]
    secondpart = word[splitpoint:]
    
    if firstpart in dictionary and secondpart in dictionary:
        result = dictionary[firstpart] + dictionary[secondpart]
        print(result)
        break
```

![Вывод](7.jpg)

### Задание 4

![Условия задания](8.jpg)

```python
first_line = input().split()
rows = int(first_line[0])
cols = int(first_line[1])

matrix = []
for i in range(rows):
    current_row = list(map(int, input().split()))
    matrix.append(current_row)

for j in range(cols):
    new_row = []
    for i in range(rows):
        new_row.append(str(matrix[i][j]))
    print(" ".join(new_row))
```

![Вывод](9.jpg)

### Задание 5

![Условие задания](10.jpg)

```python
import sys
import math

data = sys.stdin.read().split()
if not data:
    sys.exit()

park_width = int(data[0])
park_height = int(data[1])
strip_width = int(data[2])
tree_count = int(data[3])

trees = []
position = 4

for i in range(tree_count):
    x = int(data[position])
    y = int(data[position + 1])
    trees.append((x, y))
    position += 2

def sort_rules(tree):
    x = tree[0]
    y = tree[1]
    strip = x // strip_width
    if strip % 2 == 0:
        return strip, y, x
    else:
        return strip, -y, x

trees.sort(key=sort_rules)

total_distance = 0.0

for i in range(tree_count - 1):
    x1 = trees[i][0]
    y1 = trees[i][1]
    x2 = trees[i + 1][0]
    y2 = trees[i + 1][1]
    
    total_distance += math.hypot(x2 - x1, y2 - y1)

print(total_distance)
```
