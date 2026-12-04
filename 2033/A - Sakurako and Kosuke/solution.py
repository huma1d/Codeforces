t=int(input())
for t in range(t):
    x=int(input())
    a=0
    b=0
    f=0
    i=1
    while abs(f)<=x:
        if i%2==0:
            a=(2*i-1)*-1
            f=f+a
            i+=1
        else:
            b=2*i-1
            f=f+b
            i+=1
    if abs(a)>b:
        print("Kosuke")
    else:
        print("Sakurako")
       