#include "sort.h"
/**
 * selection_sort - sorts an array of integers
 * in ascending order using Selection sort
 * @array: pointer to the array
 * @size: number of elements in the array
 */
void selection_sort(int *array, size_t size)
{
	size_t i, j, ins;
	int tmp, _switch;

	if (!array)
		return;

	for (i = 0; i < size; i++)
	{
		_switch = 0;
		ins = i;
		for (j = i + 1; j < size ; j++)
		{
			if (array[ins] > array[j])
			{
				ins = j;
				_switch = 1;
			}

		}
		if (_switch == 1)
		{
			tmp = array[i];
			array[i] = array[ins];
			array[ins] = tmp;
			print_array(array, size);
		}

	}


}
