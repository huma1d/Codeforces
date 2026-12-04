t=int(input())
for i in range(t):
    a,b,c=map(int,input().split())
    a1=abs(b-c)
    b1=abs(a-c)
    c1=abs(a-b)
    if a1==b1==c1:
        print("0")
    elif a1>=b1 and a1>=c1:
        print(a1)
    elif b1>=a1 and b1>=c1:
        print(b1)
    elif c1>=b1 and c1>=a1:
        print(c1)