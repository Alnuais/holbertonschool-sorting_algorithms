#include "sort.h"

/**
 * swap_values - Swaps two array elements
 * @array: Array of integers
 * @size: Number of elements
 * @a: First index
 * @b: Second index
 */
static void swap_values(int *array, size_t size, size_t a, size_t b)
{
	int temp;

	if (a == b || array[a] == array[b])
		return;

	temp = array[a];
	array[a] = array[b];
	array[b] = temp;
	print_array(array, size);
}

/**
 * partition - Partitions an array using Lomuto scheme
 * @array: Array of integers
 * @size: Total array size
 * @low: First index of partition
 * @high: Last index of partition
 *
 * Return: Final index of the pivot
 */
static size_t partition(int *array, size_t size, size_t low, size_t high)
{
	size_t i, j;
	int pivot;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			swap_values(array, size, i, j);
			i++;
		}
	}

	swap_values(array, size, i, high);
	return (i);
}

/**
 * quick_sort_recursive - Recursively sorts array partitions
 * @array: Array of integers
 * @size: Total array size
 * @low: First index of partition
 * @high: Last index of partition
 */
static void quick_sort_recursive(int *array, size_t size,
				 size_t low, size_t high)
{
	size_t pivot;

	if (low >= high)
		return;

	pivot = partition(array, size, low, high);

	if (pivot > low)
		quick_sort_recursive(array, size, low, pivot - 1);

	if (pivot < high)
		quick_sort_recursive(array, size, pivot + 1, high);
}

/**
 * quick_sort - Sorts an array using quick sort
 * @array: Array of integers
 * @size: Number of elements
 */
void quick_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	quick_sort_recursive(array, size, 0, size - 1);
}
