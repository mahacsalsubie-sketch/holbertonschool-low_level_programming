#include "main.h"
#include <stdlib.h>

/**
 * _strdup - Duplicates a string.
 * @str: String to duplicate.
 *
 * Return: Pointer to duplicate or NULL.
 */
char *_strdup(char *str)
{
	char *copy;
	size_t len = 0, i;

	if (str == NULL)
		return (NULL);

	while (str[len] != '\0')
		len++;

	copy = malloc(len + 1);
	if (copy == NULL)
		return (NULL);

	for (i = 0; i <= len; i++)
		copy[i] = str[i];

	return (copy);
}
