n=int(input())
for i in range(n):
    c=0
    x , y=map(str , input().split())
    z = input()
    x=int(x)
    a=x//2
    for j in range(a):
        if z[j] != z[x-j-1]:
            if z[j] == y and z[x-j-1]!=y:
                c=c+1 
            elif z[j]!=y and z[x-j-1]==y:
                c=c+1 
            elif z[j]!=y and z[x-j-1]!=y:
                c=c+2
    print(c)
    
    