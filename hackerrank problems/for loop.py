
def loop(n):
    x = 1
    gap = 3
    
    print(0)
    print(x)
    for i in range(n-2):
        x = x + gap
        print(x)
        gap += 2
        

if __name__ == '__main__':
    n = int(input())
    loop(n)