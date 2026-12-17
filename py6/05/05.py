board = []
for i in range(8):
    board.append(input().strip())

w = 0
b = 0

for r in range(8):
    for c in range(8):
        if board[r][c] == "w":
            if r - 1 >= 0:
                if board[r - 1][c] == ".":
                    w += 1
                    if r == 6 and board[r - 2][c] == ".":
                        w += 1
                if c - 1 >= 0 and board[r - 1][c - 1] == "b":
                    w += 1
                if c + 1 < 8 and board[r - 1][c + 1] == "b":
                    w += 1
        elif board[r][c] == "b":
            if r + 1 < 8:
                if board[r + 1][c] == ".":
                    b += 1
                    if r == 1 and board[r + 2][c] == ".":
                        b += 1
                if c - 1 >= 0 and board[r + 1][c - 1] == "w":
                    b += 1
                if c + 1 < 8 and board[r + 1][c + 1] == "w":
                    b += 1

print(w, b)
