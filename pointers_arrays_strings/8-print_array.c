#include "main.h"
#include <stdio.h>

/**
 * print_array - Prints elements of an integer array.
 * @a: Input array.
 * @n: Number of elements.
 */
void print_array(int *a, int n)
{
	int i;

	for (i = 0; i < n; i++)
	{
		printf("%d", a[i]);

		if (i < n - 1)
			printf(", ");
	}
	printf("\n");
}
