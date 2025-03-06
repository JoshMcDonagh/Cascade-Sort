# Import the C standard library types
cimport cython
from libc.stdlib cimport malloc, free
from libc.string cimport memcpy

# Declare the C function from cascade_sort.c
cdef extern void cascade_sort(double *array, int size)

# Python-exposed function
def py_cascade_sort(list input_array):
    """ Python wrapper for the C Cascade Sort algorithm """
    cdef int size = len(input_array)
    cdef double[:] arr_view = input_array  # Memoryview of input
    cdef double *arr = <double *>malloc(size * sizeof(double))

    if not arr:
        raise MemoryError("Could not allocate memory for sorting.")

    # Copy Python list to C array
    memcpy(arr, &arr_view[0], size * sizeof(double))

    # Call the C function
    cascade_sort(arr, size)

    # Copy sorted data back to Python list
    result = [arr[i] for i in range(size)]

    # Free allocated memory
    free(arr)

    return result
