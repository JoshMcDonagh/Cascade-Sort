#include <stdlib.h>

// Function to check if an array is sorted
int is_sorted(const double *array, int size) {
    for (int i = 1; i < size; i++) {
        if (array[i] < array[i - 1]) {
            return 0;  // Not sorted
        }
    }
    return 1;  // Sorted
}

// Recursive Cascade Sort function
void cascade_sort(double *array, int size) {
    if (size < 2) {
        return;  // Base case
    }

    // Find min and max values
    double min_val = array[0];
    double max_val = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] > max_val) max_val = array[i];
        if (array[i] < min_val) min_val = array[i];
    }

    double range_diff = max_val - min_val;
    if (range_diff == 0) {
        return;  // All elements are identical
    }

    // Create buckets
    int num_buckets = size;
    double **buckets = (double **)malloc(num_buckets * sizeof(double *));
    int *bucket_sizes = (int *)calloc(num_buckets, sizeof(int));

    for (int i = 0; i < num_buckets; i++) {
        buckets[i] = (double *)malloc(size * sizeof(double));  // Max size for safety
    }

    // Distribute elements into buckets
    for (int i = 0; i < size; i++) {
        int index = (int)((num_buckets - 1) * ((array[i] - min_val) / range_diff));
        buckets[index][bucket_sizes[index]++] = array[i];
    }

    // Recursively sort non-trivial buckets
    int index = 0;
    for (int i = 0; i < num_buckets; i++) {
        if (bucket_sizes[i] > 1 && !is_sorted(buckets[i], bucket_sizes[i])) {
            cascade_sort(buckets[i], bucket_sizes[i]);
        }

        // Copy back sorted elements
        for (int j = 0; j < bucket_sizes[i]; j++) {
            array[index++] = buckets[i][j];
        }
    }

    // Free memory
    for (int i = 0; i < num_buckets; i++) {
        free(buckets[i]);
    }
    free(buckets);
    free(bucket_sizes);
}
