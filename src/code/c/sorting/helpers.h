#ifndef SORTING_HELPERS
#define SORTING_HELPERS

#include <stdio.h>
#include <stdbool.h>
#include <time.h>

#define INSERTION_SORT              "insertion_sort"
#define INSERTION_SORT_RECURSIVE    "insertion_sort_recursive"
#define MERGE_SORT                  "merge_sort"
#define BUBBLE_SORT                 "bubble_sort"

// Valid command line arguments
void validate_args(const unsigned int argc, char *argv[]);

// Get the sort algorithm
char *get_algorithm(char *argv[]);

// Get the input file path from command line arguments
char* get_input_file_path(char* argv[]);

// Begin sort
clock_t begin_sort(int input_size, char *algorithm);

// End sort
double end_sort(clock_t clock_start);

// Print the output to I/O stream
void print_output_to_stream(FILE* file_stream, int input[], int input_size);

// Print output to command line
void print_output(int input[], int input_size);

// Print output to file
void print_output_to_file(const char* output_file_path, int input[], int input_size);

// 
bool test_sort(int input[], int input_size);


#endif