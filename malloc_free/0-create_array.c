#include "main.h"
#include <stdlib.h>

/**
 * create_array - Creates and initializes an array.
 * @size: Size of the array.
 * @c: Character to initialize.
 *
 * Return: Pointer to array or NULL.
 */
char *create_array(unsigned int size, char c)
{
	char *array;
	unsigned int i;

	if (size == 0)
		return (NULL);

	array = malloc(size);
	if (array == NULL)
		return (NULL);

	for (i = 0; i < size; i++)
		array[i] = c;

	return (array);
}
