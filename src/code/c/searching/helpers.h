#ifndef SEARCHING_HELPERS
#define SEARCHING_HELPERS

#include <stdio.h>
#include <stdbool.h>
#include <time.h>

#define LINEAR_SEARCH               "linear_search"
#define BINARY_SEARCH_RECURSIVE     "binary_search_recursive"


// Validate argument count
void validate_args(const unsigned int argc, char *argv[]);

// Get search algorithm
char *get_algorithm(char *argv[]);

// Get input file
char *get_input_file_path(char *argv[]);

// Get input search key
int get_search_key(char *argv[]);

// Begin search
clock_t begin_search(int key, char *algorithm);

// End search
double end_search(clock_t clock_start);

// Print search result
void print_result(int key, int index);

// Test
bool test_search(int input[], int key, int index);


#endif