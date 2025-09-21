for t in range(int(input())):
    n = int(input())
    total = (2*n) + 1 
    result = [1] * total
    val = n
    idx = 1
    while val > 0:
        result[idx] = val
        right_idx = idx + (val*2)
        if right_idx < total:
            result[right_idx] = val
        else:
            result[idx + val] = val
        idx += 1
        val -= 1
    print(*result[1:])

