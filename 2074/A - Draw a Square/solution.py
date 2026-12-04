n=int(input())
for i in range (n):
    a , b ,c ,d=map(int,input().split())
    if a==b and b==c and c==d and a ==b:
        print("Yes")
    else:
        print("No")