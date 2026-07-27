# Data Structures and Algorithms Practice (C)

A collection of C programs written while studying **Data Structures and Algorithms (DSA). Each file is a small, standalone example intended to help practise a particular concept or implementation technique.

## Topics covered

| Topic | Programs |
| --- | --- |
| Recursion | factorial, Fibonacci, GCD, sum of natural numbers, Tower of Hanoi |
| Linear data structures | stack, linear queue, circular queue, singly linked list |
| Searching | linear search, binary search |
| Sorting | bubble, insertion, selection, shell, merge, and quick sort |
| Hashing | basic hash table, linear probing, quadratic probing, separate chaining |
| Trees and graphs | binary search tree, binary-tree traversals, BFS, DFS |
| Expressions | infix-to-postfix conversion and postfix evaluation |

## Repository structure

All source files are in [`DSA codes`](DSA%20codes/).

| File | Demonstrates |
| --- | --- |
| `factorial.c`, `fibonacci.c`, `gcd.c`, `sum.c`, `TOH.c` | Recursive algorithms |
| `stack.c`, `lab1.c` | Stack operations |
| `lab2.c`, `lab21.c` | Linear and circular queues |
| `linkedlist.c` | Singly linked-list operations |
| `linearsearch.c`, `binarysearch.c` | Search algorithms |
| `Bubblesort.c`, `mergesort.c`, `selectionsort.c`, `shellsort.c`, `mergeesort.c`, `Quicksort.c` | Sorting algorithms (`mergesort.c` contains insertion sort; `mergeesort.c` contains merge sort) |
| `hashtable.c`, `hashingwcollison.c`, `quadraticprobing.c`, `hashingchaining.c` | Hashing and collision handling |
| `bst.c`, `graphtravesal.c` | Binary search trees and binary-tree traversals |
| `graphs.c` | Graph traversal using DFS and BFS |
| `conversion.c`, `postfix.c` | Expression conversion and evaluation |

## Getting started

### Requirements

- A C compiler such as [GCC]

### Compile and run

Compile any program individually. For example:

```bash
gcc "DSA codes/binarysearch.c" -o binarysearch
./binarysearch
```

On Windows with MinGW:

```powershell
gcc ".\DSA codes\binarysearch.c" -o binarysearch.exe
.\binarysearch.exe
```

Some programs prompt for input, while others include sample values directly in the source. Read the relevant `.c` file before running it to see its expected input and behaviour.

## Notes

- These are learning exercises, not a single production application or reusable library.
- Most implementations use fixed-size arrays or small sample data to keep the algorithms easy to follow.
- File names reflect the original study workflow and are kept unchanged.

## Learning goals

This repository is useful for reviewing core DSA ideas, tracing algorithms by hand, and experimenting with changes to understand how each implementation works.

