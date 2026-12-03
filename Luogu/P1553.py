l = input()
def remove_trailing_zeros(s):
    if '.' in s:
        s = s.rstrip('0')
        if s[-1] == '.':
            s = s[:-1]
    return s

def reverse_string(s):
    return s[::-1]

def reverse_integer_part(s):
    if '.' in s:
        n = s.index('.')
        return reverse_string(s[:n]) + s[n:]
    return reverse_string(s)

if '.' in l:
    n = l.index('.')
    integer_part = l[:n]
    fractional_part = l[n:]
    integer_part = reverse_string(integer_part)
    fractional_part = remove_trailing_zeros(fractional_part)
    l = integer_part + fractional_part
else:
    l = reverse_string(l)

print(l)