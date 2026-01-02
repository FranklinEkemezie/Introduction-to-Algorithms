#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "helpers.h"

void validate_args(const unsigned int argc, char *argv[])
{
    if (argc <= 2)
    {
        fprintf(stderr, "Invalid syntax.\n");
        fprintf(stderr, "Syntax: %s [algorithm] [input file]\n", argv[0]);
        exit(1);
    }
}

char *get_algorithm(char *argv[])
{
    char *algorithm = argv[1];
    if (
        strcmp(algorithm, INSERTION_SORT) != 0 &&
        strcmp(algorithm, INSERTION_SORT_RECURSIVE) &&
        strcmp(algorithm, MERGE_SORT) != 0 &&
        strcmp(algorithm, BUBBLE_SORT) != 0
    )
    {
        fprintf(stderr, "Invalid sort algorithm [%s] provided.\n", algorithm);
        fprintf(stderr, "Valid sort algorithms: '%s', '%s', '%s', '%s.\n", 
            INSERTION_SORT, INSERTION_SORT_RECURSIVE, MERGE_SORT, BUBBLE_SORT);
    }

    return algorithm;
}

char* get_input_file_path(char* argv[])
{
    return argv[2];
}

clock_t begin_sort(int input_size, char *algorithm)
{
    printf("Info: Sorting for %i inputs using %s...\n", input_size, algorithm);
    return clock();
}

double end_sort(clock_t clock_start)
{
    clock_t clock_end = clock();
    double cpu_time_used = ((double) (clock_end - clock_start)) / CLOCKS_PER_SEC;
    printf("Sort completed in %f seconds.\n", cpu_time_used);

    return cpu_time_used;
}

void print_output_to_stream(FILE* file_stream, int input[], int input_size)
{

    for (int i = 0; i < input_size; i++)
    {
        fprintf(file_stream, "%i\n", input[i]);
    }
}

void print_output(int input[], int input_size)
{
    print_output_to_stream(stdout, input, input_size);
}


void print_output_to_file(const char* output_file_path, int input[], int input_size)
{
    FILE* output_file = fopen(output_file_path, "w");
    if (output_file == NULL)
    {
        fprintf(stderr, "Could not open file.\n");
        exit(1);
    }

    printf("Printing output to file [%s]...\n", output_file_path);
    print_output_to_stream(output_file, input, input_size);

    fclose(output_file);
}

bool test_sort(int input[], int input_size)
{

    for (int i = 0; i < input_size - 1; i++)
    {
        if (input[i] <= input[i + 1]) continue;

        fprintf(stderr, "Test: Sorting algorithm is incorrect: %i > %i.\n", input[i], input[i + 1]);
        return false;
    }

    printf("Test: Sorting algorithm is correct.\n");
    return true;

}