n = int(input()) 

ans = 0

for i in range(0, 18):
    val = 10 ** i
    if val <= n: 
        cur = n - val   
        val = cur * (10 ** (i + 1)) + val

        ans = max(ans, val)

print(ans)
