for t in range(int(input())):
    x,y = map(int,input().split())
    if x == y or y==1 or (x > y and x-y == 1):
        print(-1)
        continue
    if x > y:
        print(3)
    else:
        print(2)
