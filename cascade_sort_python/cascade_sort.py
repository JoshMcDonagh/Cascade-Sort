# Author: Joshua McDonagh

# Sorts a given array using buckets recursively
def cascade_sort(array):
    if len(array) < 2:
        return array
    
    num_of_buckets = len(array)
    buckets = [[] for _ in range(num_of_buckets)]

    # Finds minimum and maximum values in the array
    minimum, maximum = array[0], array[0]

    for val in array[1:]:
        if val > maximum:
            maximum = val
        elif val < minimum:
            minimum = val

    difference = maximum - minimum
    
    if difference == 0:
        return array

    # Places values into buckets
    for val in array:
        index = int((num_of_buckets - 1) * ((val - minimum) / difference)) if difference != 0 else 0
        buckets[index].append(val)
    
    # Recursively sort non-empty buckets
    sorted_buckets = [cascade_sort(bucket) for bucket in buckets if bucket]

    # Flatten and return sorted array
    return [item for bucket in sorted_buckets for item in bucket]
