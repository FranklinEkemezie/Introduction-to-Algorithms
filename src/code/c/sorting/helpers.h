#ifndef PARSE_NUMBER
#define PARSE_NUMBER

#include <stdio.h>
#include <stdbool.h>

// Get the input file path from command line arguments
char* get_input_file_path(const unsigned int argc, char* argv[]);

// Validate input and return the number of inputs
int validate_input(const char* input_file_path);

// Parse the input into an array
void parse_input(const char* input_file_path, int* input);

// Print the output to I/O stream
void print_output_to_stream(FILE* file_stream, int input[], int input_size);

// Print output to command line
void print_output(int input[], int input_size);

// Print output to file
void print_output_to_file(const char* output_file_path, int input[], int input_size);

// 
bool test_sorting_algorithm(int input[], int input_size);


#endif