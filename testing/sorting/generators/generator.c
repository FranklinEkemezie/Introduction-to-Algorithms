#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <time.h>

int main(unsigned int argc, char* argv[])
{

    // Seed random number generator once for the program
    srand((unsigned int) time(NULL));

    if (argc <= 2)
    {
        fprintf(stderr, "Invalid syntax.\n");
        fprintf(stderr, "Syntax: %s [input file] [number of inputs]\n", argv[0]);
        exit(1);
    }

    char* input_file_path = argv[1];

    int input_size = 0;
    if (sscanf(argv[2], "%i", &input_size) != 1) {
        fprintf(stderr, "Invalid input size: %s\n", argv[2]);
        exit(1);
    }

    FILE* input_file = fopen(input_file_path, "w");
    if (input_file == NULL)
    {
        fprintf(stderr, "Could not open file.\n");
        exit(1);
    }

    for (int i = 0; i < input_size; i++)
    {
        fprintf(input_file, "%i\n", rand());
    }

    fclose(input_file);


}