from sys import argv
from helpers import parse_input, print_output, print_output_to_file
from time import time

def main():

    if (len(argv) <= 1):
        print("Invalid syntax.")
        print(f"Syntax: python {argv[0]} [input file]")
        exit(1)

    input_file_path = argv[1]
    input = parse_input(input_file_path)

    time_start = time()

    print("Sorting numbers using insertion sort...")
    insertion_sort(input, len(input))

    time_end = time()

    print(f"Sorting completed in {time_end - time_start} seconds.")

    # print output
    if (len(argv) <= 2):
        print_output(input)
    else:
        print_output_to_file(argv[2], input)

    # test
    test_sorting_algorithm(input)
    

def insertion_sort(A, n):
    for i in range(1, n):
        key = A[i]
        # Insert A[i] into the sorted sub-array A[0:i - 1]
        j = i - 1
        while j >= 0 and A[j] > key:
            A[j + 1] = A[j]
            j = j - 1
        A[j + 1] = key


if __name__ == "__main__":

    main()