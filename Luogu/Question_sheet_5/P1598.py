lines = []
for _ in range(4):
    lines.append(input())

words = {'A' : 0, 'B' : 0, 'C' : 0, 'D' : 0, 'E' : 0, 'F' : 0, 'G' : 0, 'H' : 0, 'I' : 0, 'J' : 0, 'K' : 0, 'L' : 0, 'M' : 0, 'N' : 0, 'O' : 0, 'P' : 0, 'Q' : 0, 'R' : 0, 'S' : 0, 'T' : 0, 'U' : 0, 'V' : 0, 'W' : 0, 'X' : 0, 'Y' : 0, 'Z' : 0}

for _ in range(4):
    for char in lines[_]:
        if char in words:
            words[char] += 1

def bar_chart_display():
    top = max(words.values())
    for h in range(top, 0, -1):
        row = []
        for key in sorted(words):
            row.append('*' if words[key] >= h else ' ')
        print(' '.join(row).rstrip())
    print(' '.join(sorted(words)))

bar_chart_display()
