#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#include "helpers.h"

void insert(int *A, int n);
void insertion_sort_recursive(int *A, int n);

#define MAX_INPUT_SIZE 10000

int main(int argc, char *argv[])
{
    char* input_file_path = get_input_file_path(argc, argv);
    int input_size = validate_input(input_file_path);

    if (input_size > MAX_INPUT_SIZE)
    {
        fprintf(stderr, "Input size [%i] is too large.\n", input_size);
        fprintf(stderr, 
            "Input size must be less than or equal to %i to prevent too much recursive depth or stack overflow.\n",
            MAX_INPUT_SIZE
        );
        exit(1);
    }

    int *input = malloc(sizeof(int) * input_size);
    parse_input(input_file_path, input);

    // initiate timer
    clock_t clock_start, clock_end;
    clock_start = clock();

    printf("Sorting numbers using recursive insertion sort... \n");
    insertion_sort_recursive(input, input_size);

    clock_end = clock();

    double cpu_time_used = ((double) (clock_end - clock_start)) / CLOCKS_PER_SEC;
    printf("Sorting completed in %f seconds.\n", cpu_time_used);

    // print output
    if (argc <= 2)
    {
        print_output(input, input_size);
    }
    else 
    {
        print_output_to_file(argv[2], input, input_size);
    }

    // test
    test_sorting_algorithm(input, input_size);

    free(input);
}

void insertion_sort_recursive(int *A, int n)
{

    if (n <= 1) return;

    insertion_sort_recursive(A, n - 1);
    insert(A, n);
}

void insert(int *A, int n)
{
    int i = n - 1;  // last element
    int key = A[n - 1];

    int j = i - 1;  // start one next to the left
    while (j >= 0 && A[j] > key)
    {
        A[j + 1] = A[j];
        j--;
    }
    A[j + 1] = key;
}