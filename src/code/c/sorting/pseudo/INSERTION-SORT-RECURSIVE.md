
## Recursive Insertion Sort


```


INSERTION-SORT-RECURSIVE(A, n)

    if (n == 1)
        return
    
    INSERTION-SORT-RECURSIVE(A, n - 1)
    INSERT(A, n)

```

---

```


INSERT(A, n)
    i = n - 1   // index of last time
    key = A[i]

    j = j - 1
    while j >= 0 and A[j] > key
        A[j + 1] = A[j]
        j = j - 1
    
    A[j + 1] = key



```