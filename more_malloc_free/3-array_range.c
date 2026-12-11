#include "main.h"
#include <stdlib.h>

/**
 * array_range - creates an array of integers
 * @min: minimum value
 * @max: maximum value
 *
 * Return: pointer to array or NULL
 */
int *array_range(int min, int max)
{
	int *array;
	size_t i, size;

	if (min > max)
		return (NULL);

	size = (size_t)((long)max - (long)min) + 1;
	if (size > (size_t)-1 / sizeof(int))
		return (NULL);

	array = malloc(size * sizeof(int));
	if (array == NULL)
		return (NULL);

	for (i = 0; i < size; i++)
		array[i] = (int)((long)min + (long)i);

	return (array);
}
