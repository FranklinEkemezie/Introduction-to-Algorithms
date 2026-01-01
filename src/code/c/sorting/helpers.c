#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#include "helpers.h"


char* get_input_file_path(const unsigned int argc, char* argv[])
{

    if (argc <= 1)
    {
        fprintf(stderr, "Invalid syntax.\n");
        fprintf(stderr, "Syntax: %s [input file]\n", argv[0]);
        exit(1);
    }

    return argv[1];
}

int validate_input(const char* input_file_path)
{

    FILE* input_file = fopen(input_file_path, "r");
    if (input_file == NULL)
    {
        fprintf(stderr, "Could not open file.\n");
        exit(1);
    }

    int input_size = 0;
    char line[256];
    while(fgets(line, sizeof(line), input_file) != NULL)
    {

        int value;
        if (sscanf(line, "%i", &value) != 1)
        {

            int line_number = input_size + 1;

            fprintf(stderr, "Invalid input at line %i: %s\n", line_number, line);
            exit(1);
        }

        input_size++;

    }

    fclose(input_file);

    return input_size;
}

void parse_input(const char* input_file_path, int* input)
{

    FILE* input_file = fopen(input_file_path, "r");
    if (input_file == NULL)
    {
        fprintf(stderr, "Could not open file.\n");
        exit(1);
    }

    int counter = 0;
    char line[256];
    while (fgets(line, sizeof(line), input_file) != NULL)
    {

        int value;
        
        // We can safely parse the values since the
        // values assuming they have been validated
        sscanf(line, "%i", &value);

        input[counter] = value;
        counter++;
    }

    fclose(input_file);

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

bool test_sorting_algorithm(int input[], int input_size)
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