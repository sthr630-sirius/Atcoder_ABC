n, m = map(int, input().split())
cloth = list(map(int, input().split()))
is_weared = [False]*m

is_question1 = True
is_question2 = True

for i in range(n):
    if is_weared[cloth[i]-1]:
        is_question1 = False
    is_weared[cloth[i]-1] = True

for i in range(m):
    if not is_weared[i]:
        is_question2 = False
    
if is_question1:
    print('Yes')
else:
    print('No')

if is_question2:
    print('Yes')
else:
    print('No')
