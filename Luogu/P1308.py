target = str(input().lower())

line = str(input().lower())

num, pos = 0, 0

while True:
    pos = line.find(target, pos)
    if pos == -1:
        break
    num += 1
    pos += 1

print(num)