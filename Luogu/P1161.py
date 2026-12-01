n = int(input())

light = [False] * 2000001

for i in range(1, n + 1):
    a, t = input().split()
    scaled_a = int(a.replace('.', ''))
    t = int(t)

    for k in range(1, t + 1):
        lamp_number = (k * scaled_a) // 1_000_000
        light[lamp_number] = not light[lamp_number]

for lamp_number, is_on in enumerate(light):
    if is_on:
        print(lamp_number)
        break