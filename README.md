# Cascade-Sort

Cascade Sort is a recursive, distribution-based sorting algorithm developed by Joshua McDonagh. It is a variation of bucket sort that recursively partitions elements into buckets without relying on a secondary sorting algorithm.

## Algorithm

Cascade Sort works by:

1. Determining the minimum and maximum values within the array.
2. Creating a set of buckets equal in number to the elements in the array.
3. Distributing elements into buckets according to their relative numerical positions within the array's range.
4. Recursively applying Cascade Sort to each non-empty bucket.
5. Concatenating the resulting buckets to produce a sorted array.

Each recursive call operates on its own numerical range, allowing the algorithm to adapt to the distribution of elements within individual buckets.

The complete pseudocode is available in [cascade_sort_pseudocode.txt](cascade_sort_pseudocode.txt).

## Computational Complexity

| Case | Time Complexity |
|------|----------------|
| Best | O(n) |
| Average (assuming a uniform distribution) | O(n) |
| Worst | O(n²) |

The performance of Cascade Sort depends on the distribution of the input values. Relatively uniform distributions favour an even allocation of elements across buckets, whereas highly skewed distributions may result in deeper recursion.

## Author

Joshua McDonagh