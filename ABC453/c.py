n = int(input())
l = list(map(int, input().split()))
for i in range(n):
    l[i] *= 10 

dp = [[5, 0]]

for i in range(n):
    s = []
    for now_pos, now_cnt in dp:
        next_pos = now_pos - l[i]
        if now_pos*next_pos < 0:
            next_cnt = now_cnt + 1
        else:
            next_cnt = now_cnt
        s.append([next_pos, next_cnt])
        next_pos = now_pos + l[i]
        if now_pos*next_pos < 0:
            next_cnt = now_cnt + 1
        else:
            next_cnt = now_cnt
        s.append([next_pos, next_cnt])
    dp = s

ans = 0

for pos, cnt in dp:
    ans = max(ans, cnt)
    
print(ans)
