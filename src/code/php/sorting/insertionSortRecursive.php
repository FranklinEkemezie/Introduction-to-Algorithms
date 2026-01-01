<?php

require_once __DIR__ . "/helpers.php";

const MAX_INPUT_SIZE = 10_000;


function main(): void {

    $argc = $_SERVER['argc'];
    $argv = $_SERVER['argv'];

    if ($argc <= 1) {
        fprintf(STDERR, "Invalid syntax.\n");
        fprintf(STDERR, "Syntax: php {$argv[0]} [input file].\n");
        exit(1);
    }

    $inputFilePath  = $argv[1];
    $input          = parseInput($inputFilePath);
    $inputSize      =  count($input);

    // Recursive insertion sort performs linear recursion
    // Prevent possible stack overflow (or hitting maximum recursion depth)    
    if ($inputSize > MAX_INPUT_SIZE) {
        fprintf(STDERR, "Input size [$inputSize] is too large.\n");
        fprintf(STDERR, "Input size must be less than or equal to %d to prevent stack overflow.\n", MAX_INPUT_SIZE);
        exit(1);
    }

    $timeStart = microtime(true);

    fprintf(STDOUT, "Sorting numbers using insertion sort...\n");
    insertionSortRecursive($input, count($input));

    $timeEnd = microtime(true);
    
    fprintf(STDOUT, "Sorting completed in %01.8f seconds.\n", $timeEnd - $timeStart);

    // Print output
    if ($argc <= 2) {
        printOutput($input);
    } else {
        printOutputToFile($argv[2], $input);
    }

    // test 
    testSortingAlgorithm($input);

}

function insertionSortRecursive(array &$A, int $n): void
{

    if ($n === 1) return;

    insertionSortRecursive($A, $n - 1);
    insert($A, $n);
}

function insert(&$A, $n)
{
    $i = $n - 1;
    $key = $A[$i];

    $j = $i - 1;
    while ($j >= 0 && $A[$j] > $key) {
        $A[$j + 1] = $A[$j];
        $j--;
    }

    $A[$j + 1] = $key;
}

if (PHP_SAPI === "cli" && realpath(__FILE__) === realpath($_SERVER['argv'][0])) {
    main();
}