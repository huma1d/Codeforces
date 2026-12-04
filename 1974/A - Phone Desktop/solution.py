t = int(input())
for i in range(t):
    x, y = map(int, input().split())
    c=0
    c1=0
    x1=x
    if y%2==0:
        c1=y//2
        x1=x1-c1*7
    else:
        c1=y//2+1
        x1=x1-(y//2)*7
        x1=x1-11
    if x1>0:
        c=x1//15
        if x1%15!=0:
            c=c+1
    print(c1+c)