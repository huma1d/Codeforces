n,a,b = map(int, input().split())
if a+b+1 < n:
    print(b+1)
else:
    print(n-a)