#include <math.h>
#include <time.h>
#include <malloc.h>
#include "helpers.h"

void merge_sort(int A[], int p, int r);
void merge(int A[], int p, int q, int r);

int main(int argc, char* argv[])
{

    char* input_file_path = get_input_file_path(argc, argv);
    int input_size = validate_input(input_file_path);

    int *input = malloc(sizeof(int) * input_size);
    if (input == NULL)
    {
        printf("Could not allocate memory for input for input size: %i\n.", input_size);
        exit(1);
    }

    parse_input(input_file_path, input);

    // initiate timer
    clock_t start, end;
    start = clock();

    merge_sort(input, 0, input_size - 1);

    end = clock();

    double cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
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

// Merge sort
void merge_sort(int A[], int p, int r)
{
    if (p >= r) return;

    int q  = (int) floor((p + r) / 2);
    merge_sort(A, p, q);
    merge_sort(A, q + 1, r);

    merge(A, p, q, r);
}

// Merge sorted subarrays: A[p:q] and A[q + 1:r]
void merge(int A[], int p, int q, int r)
{

    int n_L = q - p + 1;    // length of left subarray
    int n_R = r - q;        // length of right subarray

    int *A_left  = malloc(sizeof(int) * n_L);
    if (A_left == NULL)
    {
        printf("Could not allocate memory for A[p:q] of length: %i.\n", n_L);
        exit(1);
    }

    int *A_right = malloc(sizeof(int) * n_R);
    if (A_right == NULL)
    {
        printf("Could not allocate memory for A[q + 1: r] of length: %i.\n", n_R);
        exit(1);
    }

    // Copy A[p:q] into A_left
    for (int i = 0; i < n_L; i++)
    {
        A_left[i] = A[p + i];
    }

    // Copy A[q + 1:r] into A_right
    for (int j = 0; j < n_R; j++)
    {
        A_right[j] = A[q + 1 + j];
    }

    int i, j, k;
    i = j = 0;
    k = p;

    while (i < n_L && j < n_R)
    {
        if (A_left[i] <= A_right[j])
        {
            A[k] = A_left[i];
            i++;
        } 
        else
        {
            A[k] = A_right[j];
            j++;
        }

        k++;
    }

    // copy remaining values in left subarray
    while (i < n_L)
    {
        A[k] = A_left[i];
        i++, k++;
    }

    // copy remaining values in right subarray
    while (j < n_R)
    {
        A[k] = A_right[j];
        j++, k++;
    }

    free(A_left);
    free(A_right);
}
