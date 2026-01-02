
```


BINARY-SEARCH-RECURSIVE(A, p, r, x)
    
    if (p <= r)
        return -1

    q = floor((p + r) / 2)

    if (A[q] == x) 
        return q
    if (A[q] < x)
        return BINARY-SEARCH-RECURSIVE(A, p, q - 1, x)
    if (A[q] > x)
        return BINARY-SEARCH-RECURSIVE(A, q + 1, r, x)


```
