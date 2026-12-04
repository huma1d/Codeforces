t=int(input())
for i in range(t):
    a,b=map(int,input().split())
    if a>0 and a%2==0:
        print("Yes")
    elif a==0 and b%2==0:
        print("Yes")
    else:
        print("No")