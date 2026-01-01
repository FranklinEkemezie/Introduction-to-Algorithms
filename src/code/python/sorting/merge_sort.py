from math import floor
from helpers import parse_input, print_output, print_output_to_file, test_sorting_algorithm
from sys import argv
from time import time

def main():

    argc = len(argv)
    if (argc <= 1):
        print("Invalid syntax.")
        print(f"Syntax: python {argv[0]} [input file]")
        exit(1)

    input_file_path = argv[1]
    input           = parse_input(input_file_path)
    input_size      = len(input)

    time_start = time()

    print(f"Sorting numbers using merge sort...")
    merge_sort(input, 0, input_size - 1)

    time_end = time()

    print(f"Sorting completed in {time_end - time_start}.")

    # print output
    if (argc <= 2):
        print_output(input)
    else:
        print_output_to_file(argv[2], input)
    
    # Test
    test_sorting_algorithm(input)

# Merge Sort
def merge_sort(A: list, p: int, r: int):

    if (p >= r):
        return

    q = int(floor((p + r) / 2))
    merge_sort(A, p, q)
    merge_sort(A, q + 1, r)

    merge(A, p, q, r)

def merge(A: list, p: int, q: int, r: int):

    n_L = q - p + 1         # length of left subarray
    n_R = r - q             # length of right subarray

    A_left  = [A[p + i] for i in range(n_L)]
    A_right = [A[q + 1 + i] for i in range(n_R)]
    
    i = j = 0
    k = p

    while (i < n_L and j < n_R):

        if (A_left[i] <= A_right[j]):
            A[k] = A_left[i]
            i = i + 1
        else:
            A[k] = A_right[j]
            j = j + 1
        
        k = k + 1

    # Copy remaining values in left subarray
    while (i < n_L):
        A[k] = A_left[i]
        i = i + 1
        k = k + 1
    
    # Copy remaining values in right subarray
    while (j < n_R):
        A[k] = A_right[j]
        j = j + 1
        k = k + 1

if __name__ == "__main__":

    main()