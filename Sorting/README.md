# Sorting

Sorting algorithm examples.

## Examples

- `BubbleSort.c` — bubble sort with an early-exit optimization. Average/worst time: O(n²); best time: O(n) when already sorted.
- `InsertionSort.c` — insertion sort. Average/worst time: O(n²); best time: O(n) when already sorted.
- `MergeSort.c` — merge sort. Time: O(n log n).
- `QuickSort.c` — quick sort. Average time: O(n log n); worst time: O(n²).
- `SelectionSort.c` — selection sort. Time: O(n²).

Compile an example from the repository root, for example:

```bash
gcc Sorting/BubbleSort.c -o bubble-sort
./bubble-sort
```
