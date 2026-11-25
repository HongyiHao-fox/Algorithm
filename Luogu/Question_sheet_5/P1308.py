import sys

target = sys.stdin.readline().strip().lower()

words = sys.stdin.readline().rstrip('\r\n').lower()

count = words.split().count(target)

if count == 0:
    print(-1)
else:

    pos = (' ' + words + ' ').find(' ' + target + ' ')
    print(count, pos)
