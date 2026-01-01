from sys import argv
from helpers import parse_input, print_output, print_output_to_file
from time import time

def main():

    if (len(argv) <= 1):
        print("Invalid syntax.")
        print(f"Syntax: python {argv[0]} [input file]")
        exit(1)

    input_file_path = argv[1]
    input           = parse_input(input_file_path)
    input_size      = len(input)

    # Recursive insertion sort performs linear recursion
    # Prevent possible stack overflow (or hitting maximum recursion depth)
    MAX_INPUT_SIZE = 995
    if (input_size > MAX_INPUT_SIZE):
        print(f"Input size [{input_size}] is too large.")
        print(f"Input size must be less than or equal to {MAX_INPUT_SIZE} to prevent stack overflow.")
        exit(1)
        
    time_start = time()

    print("Sorting numbers using recursive insertion sort...")
    insertion_sort_recursive(input, len(input))

    time_end = time()

    print(f"Sorting completed in {time_end - time_start} seconds.")

    # print output
    if (len(argv) <= 2):
        print_output(input)
    else:
        print_output_to_file(argv[2], input)
    

def insertion_sort_recursive(A, n):
    if (n == 1):
        return
    
    insertion_sort_recursive(A, n - 1)
    insert(A, n)


def insert(A, n):

    i = n - 1           # index of last item
    key = A[i]

    j = i - 1
    while (j >= 0 and A[j] > key):
        A[j + 1] = A[j]
        j = j - 1
    A[j + 1] = key

if __name__ == "__main__":

    main()