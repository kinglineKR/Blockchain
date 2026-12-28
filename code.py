#import sys

n = int(input())
# a.append(1)

if(n == 1):
    print(1)
elif(n < 4):
    print("NO SOLUTION")
else:
    a = []
    
    cur = 2
    while(cur <= n):
        a.append(cur)
        cur += 2

    cur = 1
    while(cur <= n):
        a.append(cur)
        cur += 2


    for i in a:
        print(i, end = " ")
