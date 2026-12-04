t=int(input())
for i in range(t):
    n,k,p=map(int,input().split())
    a=0
    l=100000
    c=0
    for j in range(n):
        if k>=0:
            if k==0:
                print("0")
                l=-1
                break
            else:
                a=a+p
                c=c+1
                if a>=abs(k):
                    print(c)
                    l=-1
                    break
        else:
            a=a+p
            c=c+1
            if a>=abs(k):
                print(c)
                l=-1
                break
    if l>0:
        print("-1")