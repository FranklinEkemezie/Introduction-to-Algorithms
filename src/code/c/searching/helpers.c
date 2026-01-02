#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "helpers.h"

void validate_args(const unsigned int argc, char *argv[])
{
    if (argc <= 3)
    {
        fprintf(stderr, "Invalid syntax.\n");
        fprintf(stderr, "Syntax: %s [algorithm] [input file] [number to search]\n", argv[0]);
        exit(1);
    }
}

char *get_algorithm(char *argv[])
{
    char *algorithm = argv[1];
    if (
        strcmp(algorithm, LINEAR_SEARCH) != 0 &&
        strcmp(algorithm, BINARY_SEARCH_RECURSIVE) != 0
    )
    {
        fprintf(stderr, "Invalid search algorithm [%s] provided.\n", algorithm);
        fprintf(stderr, "Valid search algorithms: '%s', '%s'.\n", 
            LINEAR_SEARCH, BINARY_SEARCH_RECURSIVE);
        exit(1);
    }

    return algorithm;
}

char *get_input_file_path(char *argv[])
{
    return argv[2];
}

int get_search_key(char *argv[])
{
    char* key_str = argv[3];
    int key = 0;
    if (sscanf(key_str, "%i", &key) != 1) {
        fprintf(stderr, "Invalid input size: %s\n", key_str);
        exit(1);
    }

    return key;
}

clock_t begin_search(int key, char *algorithm)
{
    printf("Info: Searching for %i using %s...\n", key, algorithm);
    return clock();
}

double end_search(clock_t clock_start)
{
    clock_t clock_end = clock();
    double cpu_time_used = ((double) (clock_end - clock_start)) / CLOCKS_PER_SEC;
    printf("Search completed in %f seconds.\n", cpu_time_used);

    return cpu_time_used;
}

void print_result(int key, int index)
{
 
    if (index != -1)
    {
        fprintf(stdout, "Result: Key [%i] found at index [%i].\n", key, index);
    }
    else
    {
        fprintf(stderr, "Result: Key [%i] not found.\n", key);
    }
}

bool test_search(int input[], int key, int index)
{
    if (index == -1)
    {
        printf("Test: Not found. Check input.\n");
        return false;
    }

    int value = input[index];
    if (value == key)
    {
        printf("Test: Searching algorithm is correct.\n");
        return false;
    }

    fprintf(stderr, "Test: Searching algorithm is incorrect: %i != %i", 
        value, index);
    return true;

}
