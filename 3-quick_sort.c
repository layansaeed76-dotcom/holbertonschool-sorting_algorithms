#include "sort.h"

/**
 * swap_print - swaps two integers and prints the array
 * @array: the array
 * @size: full size of the array
 * @a: first element
 * @b: second element
 */
void swap_print(int *array, size_t size, int *a, int *b)
{
	int tmp;

	if (a == b)
		return;
	tmp = *a;
	*a = *b;
	*b = tmp;
	print_array(array, size);
}

/**
 * partition - partitions an array using the Lomuto scheme
 * @array: the array
 * @low: first index of the partition
 * @high: last index of the partition (pivot)
 * @size: full size of the array
 *
 * Return: final index of the pivot
 */
int partition(int *array, int low, int high, size_t size)
{
	int pivot = array[high];
	int i = low - 1;
	int j;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			i++;
			swap_print(array, size, &array[i], &array[j]);
		}
	}
	swap_print(array, size, &array[i + 1], &array[high]);
	return (i + 1);
}

/**
 * quick_rec - sorts a partition recursively
 * @array: the array
 * @low: first index
 * @high: last index
 * @size: full size of the array
 */
void quick_rec(int *array, int low, int high, size_t size)
{
	int pivot_index;

	if (low < high)
	{
		pivot_index = partition(array, low, high, size);
		quick_rec(array, low, pivot_index - 1, size);
		quick_rec(array, pivot_index + 1, high, size);
	}
}

/**
 * quick_sort - sorts an array using the Quick sort algorithm
 * @array: the array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_rec(array, 0, (int)size - 1, size);
}
