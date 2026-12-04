t=int(input())
for i in range(t):
    a=int(input())
    a1=0
    a2=0
    if a==2:
        print("1")
    elif a%4==0:
        print(a//4)
    else:
        a1=a//4
        a2=(a-(a1*4))//2
        print(a1+a2)