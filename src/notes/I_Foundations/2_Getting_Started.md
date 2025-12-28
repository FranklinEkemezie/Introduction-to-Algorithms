# Chapter 2 - Getting Started

In this chapter, we will introduce the framework to be used in the design and analysis of algorithms using sorting algorithms as an example.

## 2.1 - Insertion Sort

A sorting problem is defined as follows:

**Input**: A sequence of *n* numbers $ \langle a_1, a_2, a_n, ... \rangle $.
**Output**: A permutation (reordering) $ \langle a'_1, a'_2, ..., a'_n \rangle $ such that $ a'_1 \le a'_2 \le ... \le a'_n  $.

In insertion sort, we start from the second element in the input data, $ a_2 $, and iterate to the end of the array. In each iteration, $ a_i $, we find where $ a_i $ value belongs in the left hand side of $ a_i $ so that the left hand side is always sorted.

The pseudocode is given below:

```

INSERTION-SORT(A, n)
    for i = 2 to n
        key = A[i]
        // Insert A[i] into the sorted sub-array A[1:i - 1]
        j = i - 1
        while j > 0 and A[j] > key
            A[j + 1] = A[j]
            j = j - 1
        A[j + 1] = key


```

**Code explanation**: The code iterates over all the items in `A` from the second to the last. In each iteration, another pointer, j, is created which starts from just before the current iteration element (stored in `key`), and moves towards the left of the array, until it finds a spot where the number sitting there is equal to or greater than `key` (or it reaches the start of the array). This is the position where `key` belongs, and it is inserted just after the position (`A[j + 1] = key` since we had to move than one more position to get a number greater than or equal to `key` so that the while loop exits). Each time, `j` goes down one step in the `while` loop, the element in the position of `j` is copied (or moved) forward.

A demonstration is shown below. To sort the sequence:
5, 2, 4, 6, 1, 3

(a) A = 5, 2, 4, 6, 1, 3
i = 2; key = 2

We start from 2, `j` (=1) points to 5 which is greater than 2 (and `j > 0`), so we move 5 forward. Now, j becomes zero and `key`(=2) inserted in the first index.

(b) A = 2, 5, 4, 6, 1, 3
i = 3; key = 4

As usual, `j` moves downward until `j = 0` since the number there is not greater than our `key`. In the mean time, `5` is moved forward, and 4 goes in between.

(c) A = 2, 4, 5, 6, 1, 3
i = 4; key 6

Here, `j` points to 5 initially which is not greater than 6, hence the while loop does not run at all. Consequently, `key` is inserted back at exactly where it is currently.

(d) A = 2, 4, 5, 6, 1, 3
i = 5; key = 1

In this case, `j` points initially at 6, it goes down to zero, since all the items to the left are less than 1. Each time, in the `while` loop as `j` moves down, the other items move forward, leaving a "spot" for 1 at the first index.

(e) A = 1, 2, 4, 5, 6, 3
i = 6; key = 3

Lastly, `j` moves down until it equals 2, since that is the first time it encounters a number less than 3, our `key` is then inserted just in front of it while all the other items must have been moved forward.

(f) A = 1, 2, 3, 4, 5, 6

Notice that for any iteration, `i` that the sub-array `A[1:i - 1]` (i.e. the array to the left of `A[i]`) is the same item originally in position 1 to `i - 1` but now sorted. This is known as a **loop invariants** and it is important as it helps us understand why the algorithm is correct. 

To show that an algorithm is correct using loop invariants, we have to show that it is true at three different stages:

- **initialization** - it is true just before the first iteration. In the **INSERTION-SORT** pseudocode, this is after the `for` loop declaration of `i = 2` but just before `key = A[i]`. Here, the loop invariants demands that `A[1: i - 1]` (which is `A[1: 2 - 1]` or `A[1:1]` or `[A[i]]`) be sorted. This is true since, an array with just value will always be true.
- **maintenance** - if it is true before an iteration of the loop, it remains true before the next iteration. In other words, if `A[1: i - 1]` is sorted, then after the $ ith $ iteration, just before the $ (i + 1)th $, `A[1: i]` must also be sorted. Again, this is true for the **INSERTION-SORT** procedure above, since the body of the `for` loop works by moving the values in `A[i - 1]`, `A[i - 2]`, `A[i - 3]`, etc. by one position, until it finds the right position for `A[i]`. This means that after the $ ith $ iteration, given that `A[1 : i - 1]` is already sorted, `A[i:1]` ends up with the items in `A[1: i - 1]` along with `A[i]` which must have been placed in the right position.
- **termination** - the loop terminates and that it is true after termination. In our case, by the time the loop terminates, `i = n + 1` and the loop invariant demands that `A[1:n]` is sorted. This follows from our previous analysis. `A[1:n]` basically contains the elements originally in `A[1:n]` but now in sorted order.

By showing that these three conditions hold true, we have proven that the algorithm correctly sorts the given array.

## 2.2 Analyzing Algorithms

Analyzing an algorithm simplify means predicting the resources (memory, communication bandwidth, energy consumption) and time that the algorithm requires to run.

To analyze an algorithm, you need a theoretical model of the technology that it runs on, the resources of that technology, and a way to express their costs. In most part of this book, we will assume a generic one-processor, random-access memory (RAM) machine model of computation as the implementation technology. In this model:
- Algorithms are implemented as computer programs.
- Instructions are executed one after the other (no concurrent operations).
- Each basic instruction (add, subtract, multiply, divide, remainder, floor, ceiling), data movement and access (load, store, copy) and control (conditional and unconditional branch, subroutine call and return) takes a constant amount of time. It is important to note, that while the actual execution of the body can take varying time (depending on its algorithm), we assume that calling the subroutine (i.e. referencing the subroutine by its name and passing arguments) should take constant time.
- The data types are integer, floating point, and character. Booleans and strings can be derived from integers (zero - `false` and non-zero - `true`) and characters (as a contiguous array of characters)

### Analysis of insertion sort

The **running time** of an algorithm on a particular input is defined as the number of instructions and data accesses executed.

To find the running time of **INSERTION-SORT** procedure, we step through the lines one by one and note the individual running time. Data access, basic instructions, and control operations which are constant time, are given as $ c_k $. The number of times, it runs is also noted. Comments are ignored.

| Code                              | Cost      |  Times                        |
| --------                          | --------  | --------                      |
|   `for i = 2 to n`                | $ c_1 $   | $ n $                         |
|   `   key = A[i]`                 | $ c_2 $   | $ n - 1 $                     |
|   `   // Insert A[i] into ...`    | $ 0 $     | $ n - 1 $                     |
|   `   j = i - 1`                  | $ c_4 $   | $ n - 1 $                     |
|   `   while j > 0 and A[j] > key` | $ c_5 $   | $ \sum_{i=2}^{n}{(t_i)} $     |
|   `       A[j + 1] = A[j]`        | $ c_6 $   | $ \sum_{i=2}^{n}{(t_i - 1)} $ |
|   `       j = j = 1`              | $ c_7 $   | $ \sum_{i=2}^{n}{(t_i - 1)} $ |
|   `   A[j + 1] = key`             | $ c_8 $   | $ n - 1 $                     |

$ t_i $ is the number of times the conditional check of the while loop runs for the $ ith $ iteration. The running time, $ T(n) $, is then given by the sum of $ cost \times times $ of each instruction:

$$ T(n) = c_1n + c_2(n - 1) + c_4(n - 1) + c_5\sum_{i=2}^{n}t_i + c_6\sum_{i=2}^{n}(t_i - 1) + c_7\sum_{i=2}^{n}(t_i - 1) + c_8(n - 1). $$

Even for inputs of the same size, the total running time $ T(n) $ may differ depending on the actual set of inputs supplied. In analyzing algorithms, we are usually concerned with two scenarios: the worst case and the best case of the algorithm. 

For the **INSERTION-SORT** (and typically most sorting algorithms), the best case is when the array is already sorted. In this case, the body of the while loop never runs at all as the condition test `A[j] > key` always fails, hence $ t_i = 1 $ for $ i = 2, 3, ..., n $. The best case running time is given by:

$$ T(n) = c_1n + c_2(n - 1) + c_4(n - 1) + c_5(n - 1) + c_8(n - 1) $$
$$ = (c_1 + c_2 + c_4 + c_5 + c_8)n - (c_2 + c_4 + c_5 + c_8) $$
$$ = an - b $$

where $ a $ and $ b $ are constants. Thus, in the best case, **INSERTION-SORT**'s running time is a **linear function** of $ n $.

The worst case is when the array is sorted in the reverse order. In this case, for every iteration `i`, `key (=A[i])`  must be compared to every element in the sorted sub-array `A[1:i - 1]` since `key` will always belong at the start of the array. Thus, $ t_i = i $ for $ i = 2, 3, ..., n $ because, say when `i = 3`, we have to check if `A[j] > key` for $ j = 2, 1, 0 $ which will always be true (The items are originally in descending order). The check exits at `j = 0` totalling `3` iterations of the while loop. Noting that:

$$ \sum_{i = 2}^{n}{i} = (\sum_{i = 1}^{n}{i}) - 1 = \frac{n(n + 1)}{2} - 1 $$
(recall, sum of arithmetic progression (A.P.) where $a = 1, d = 1 $ except that the first term is not included) or $ \sum{i = 2} $, $ T(n) $ becomes:

$$ T(n) =   $$




