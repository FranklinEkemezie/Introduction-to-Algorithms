<?php
declare(strict_types=1);

function parseInput(string $inputFilePath): array {

    if (! file_exists($inputFilePath)) {
        fprintf(STDERR, "Input file path [$inputFilePath] not found.\n");
        exit(1);
    }

    $counter    = 0;
    $input      = [];
    
    $inputFile  = fopen($inputFilePath, "r");
    if (! $inputFile) {
        fprintf(STDERR, "Could not open file [$inputFilePath].\n");
        exit(1);
    }

    while (($line = fgets($inputFile))) {
        if (! is_numeric($line)) {
            fprintf(STDERR, "Invalid input at line %d.\n", $counter + 1);
            exit(1);
        }

        $input[] = (int) $line;
        $counter++;
    }

    return $input;
}

function printOutput(array $input): void {

    foreach ($input as $value) {
        fprintf(STDOUT, "$value\n");
    }

}

function printOutputToFile(string $outputFilePath, array $input): void {

    print("Printing output to file $outputFilePath...\n");
    $outputFile = fopen($outputFilePath, "w");
    if (! $outputFile) {
        fprintf(STDERR, "Could not open file [$outputFilePath].\n");
        exit(1);
    }

    foreach ($input as $value) {
        fprintf($outputFile, "$value\n");
    }
}

function testSortingAlgorithm(array $input): bool {

    for ($i = 0; $i < count($input) - 1; $i++) {
        if ($input[$i] <= $input[$i + 1]) continue;

        fprintf(STDERR, "Test: Sorting algorithm is incorrect: %d > %d.", 
            $input[$i], $input[$i + 1]);
        return false;
    }

    print("Test: Sorting algorithm is correct.");
    return true;
}