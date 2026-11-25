val = {'a': 0, 'b': 0, 'c': 0}
for i in range(0, len(s), 5):
    left = s[i]
    right = s[i + 3]
    if right.isdigit():
        val[left] += int(right)
    else:
        val[left] += val[right]