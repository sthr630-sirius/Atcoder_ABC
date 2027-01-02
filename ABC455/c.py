n, k = map(int, input().split())
a = list(map(int, input().split()))
a.sort()
b = []
b.append(a[0])
for i in range(1, n):
    if a[i] == a[i-1]:
        b[-1] += a[i]
    else:
        b.append(a[i])

b.sort(reverse=True)
if len(b) <= k:
    print(0)
else:
    print(sum(b[k:]))
