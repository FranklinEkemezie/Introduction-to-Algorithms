<?php
declare(strict_types=1);

require_once __DIR__ . "/helpers.php";

function main(): void {

    $argc = $_SERVER['argc'];
    $argv = $_SERVER['argv'];

    if ($argc <= 1) {
        fprintf(STDERR, "Invalid syntax.\n");
        fprintf(STDERR, "Syntax: php {$argv[0]} [input file].\n");
        exit(1);
    }

    $inputFilePath = $argv[1];
    $input = parseInput($inputFilePath);

    $timeStart = microtime(true);

    fprintf(STDOUT, "Sorting numbers using insertion sort...\n");
    insertionSort($input, count($input));

    $timeEnd = microtime(true);
    
    fprintf(STDOUT, "Sorting completed in %01.8f seconds.\n", $timeEnd - $timeStart);

    // Print output
    if ($argc <= 2) {
        printOutput($input);
    } else {
        printOutputToFile($argv[2], $input);
    }

    testSortingAlgorithm($input);

}

function insertionSort(array &$A, int $n): void {

    for ($i = 1; $i < $n; $i++) {
        $key = $A[$i];
        // Insert A[i] into the sorted sub-array A[0:i-1]
        $j = $i - 1;
        while ($j >= 0 && $A[$j] > $key) {
            $A[$j + 1] = $A[$j];
            $j = $j - 1;
        }
        $A[$j + 1] = $key;
    }
}

if (PHP_SAPI === "cli" && realpath(__FILE__) === realpath($_SERVER['argv'][0])) {
    main();
}