t=int(input())
for i in range(t):
    n=int(input())
    n1=n
    r=""
    l=1000
    while n1>0:
        d=n1%10
        r=str(d)+r
        n1=n1//10
        if len(str(n1))==2:
            if d==0:
                l=-1
            break
    if n1==10:
        if int(r)>=2 and l>0:
            print("Yes")
        else:
            print("No")
    else:
        print("No")