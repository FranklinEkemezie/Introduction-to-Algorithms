
# Parse the input into a list
def parse_input(input_file_path: str) -> list:

    counter = 0
    input = []
    with open(input_file_path, "r") as input_file:

        lines = input_file.readlines()
        for i in range(len(lines)):

            value = lines[i]
            try:
                value = int(value)
            except:
                print(f"Invalid input at line {counter + 1}")
                exit(1)
        
            input.append(value)
            counter = counter + 1
        
    return input
    
# Print output to the command line
def print_output(input: list):
    
    for i in range(len(input)):
        print(f"{input[i]}\n")

# Print output to file
def print_output_to_file(output_file_path: str, input: list):

    print(f"Printing output to file {output_file_path}...")
    with open(output_file_path, "w") as output_file:
        for i in range(len(input)):
            output_file.write(f"{input[i]}\n")

# Test
def test_sorting_algorithm(input: list) -> bool:
    
    for i in range(len(input) - 1):

        if input[i] <= input[i + 1]:
            continue

        print(f"Test: Sorting algorithm is incorrect: {input[i]} > {input[i + 1]}.")
        return False

    print("Test: Sorting algorithm is correct.")
    return True
