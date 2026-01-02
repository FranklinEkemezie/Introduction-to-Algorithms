

## Merge Sort

```

MERGE-SORT(A, p, r)
    if p>= r
        return
    
    q = floor((p + r) / 2)
    
    MERGE-SORT(A, p, q)
    MERGE-SORT(A, q + 1, r)

    // Merge A[p:q] and A[q + 1:r] into A[p:r]
    MERGE(A, p, q, r)
 

```

---

```


MERGE(A, p, q, r)
    n_L = q - p + 1
    n_R = r - q

    let L[0:n_L - 1] and R[0:n_R - 1] be arrays

    // Copy left subarray A[p:q] into L
    for i = 0 to n_L - 1
        L[i] = A[p + i]
    
    // Copy right subarray A[q + 1:r] into R
    for j = 0 to n_R - 1
        R[i] = A[q + j + 1]
    
    while i < n_L and j < n_R
        if L[i] <= R[j]
            A[k] = L[i]
            i = i + 1
        else
            A[k] = R[j]
            j = j + 1
        
        k = k + 1
    
    // Copy remainder of L, if there's any
    while i < n_L
        A[k] = L[i]
        i = i + 1
        k = k + 1

    // Copy remainder of R, if there's any
    while j < n_R
        A[k] = L[j]
        j = j + 1
        k = k + 1


```