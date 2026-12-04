t=int(input())
for i in range(t):
    n , a , b=map(int,input().split())
    c=0
    if b<=a*2:
        if n%2==0:
            print((n//2)*b)
        else:
            print(((n//2)*b)+a)
    elif a*2<b:
        print(n*a)