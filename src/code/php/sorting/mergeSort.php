<?php
declare(strict_types=1);

require_once __DIR__ . "/helpers.php";

function main() {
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

    fprintf(STDOUT, "Sorting numbers using merge sort...\n");
    mergeSort($input, 0, count($input) - 1);

    $timeEnd = microtime(true);
    
    fprintf(STDOUT, "Sorting completed in %01.8f seconds.\n", $timeEnd - $timeStart);

    // Print output
    if ($argc <= 2) {
        printOutput($input);
    } else {
        printOutputToFile($argv[2], $input);
    }

    // Test
    testSortingAlgorithm($input);
}

// Merge sort
function mergeSort(array &$A, int $p, int $r): void {

    if ($p >= $r) return;

    $q = (int) floor(($p + $r) /2);
    mergeSort($A, $p, $q);
    mergeSort($A, $q + 1, $r);

    merge($A, $p, $q, $r);
}

// Merge
function merge(array &$A, int $p, int $q, int $r): void {
    $n_L = $q - $p + 1;     // length of left subarray
    $n_R = $r - $q;         // length of right subarray

    $A_left     = [...array_slice($A, $p, $n_L)];
    $A_right    = [...array_slice($A, $q + 1, $n_R)];

    $i = $j = 0;
    $k = $p;

    while ($i < $n_L && $j < $n_R) {

        if ($A_left[$i] <= $A_right[$j]) {
            $A[$k] = $A_left[$i];
            $i = $i + 1;
        } else {
            $A[$k] = $A_right[$j];
            $j = $j + 1;
        }

        $k = $k + 1;
    }

    // Copy remaining values in left subarray
    while ($i < $n_L) {
        $A[$k] = $A_left[$i];
        $i++; $k++;
    }

    // Copy remaining values in right subarray
    while ($j < $n_R) {
        $A[$k] = $A_right[$j];
        $j++; $k++;
    }
}

if (PHP_SAPI === "cli" && realpath(__FILE__) === realpath($_SERVER['argv'][0])) {
    main();
}