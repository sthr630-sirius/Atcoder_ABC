import sys
sys.setrecursionlimit(500000)
def dfs(now_v, g, is_visited):
    is_visited[now_v] = True
    for next_v in g[now_v]:
        if not is_visited[next_v]:
            dfs(next_v, g, is_visited)

n, m = map(int, input().split())
g = [[] for _ in range(n)]
is_visited = [False]*n

for _ in range(m):
    a, b = map(int, input().split())
    a -= 1
    b -= 1
    g[a].append(b)

dfs(0, g, is_visited)

ans = 0
for i in range(n):
    if is_visited[i]:
        ans += 1

print(ans)
