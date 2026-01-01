#include <stdio.h>
#include <malloc.h>
#include <time.h>
#include "helpers.h"

void* insertion_sort(int A[], int n);

int main(int argc, char* argv[])
{

    char* input_file_path = get_input_file_path(argc, argv);
    int input_size = validate_input(input_file_path);

    int *input = malloc(sizeof(int) * input_size);
    parse_input(input_file_path, input);

    // initiate timer
    clock_t clock_start, clock_end;
    clock_start = clock();

    printf("Sorting numbers using insertion sort... \n");
    insertion_sort(input, input_size);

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

// Insertion Sort
void* insertion_sort(int A[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = A[i];
        // Insert A[i] into the sorted sub-array A[0:i - 1]
        int j = i - 1;
        while (j >= 0 && A[j] > key)
        {
            A[j + 1] = A[j];
            j--;
        }
        A[j + 1] = key;
    }
}