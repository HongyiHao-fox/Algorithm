n = int(input())

a = list(map(int, input().split()))

result = sorted(set(a))

print(len(result))
print(*result)
