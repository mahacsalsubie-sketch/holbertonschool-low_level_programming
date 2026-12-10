#include "main.h"
#include <stddef.h>

/**
 * _strpbrk - Searches a string for accepted bytes.
 * @s: String to search.
 * @accept: Accepted characters.
 *
 * Return: Pointer to matching byte or NULL.
 */
char *_strpbrk(char *s, char *accept)
{
	int i;

	while (*s != '\0')
	{
		for (i = 0; accept[i] != '\0'; i++)
		{
			if (*s == accept[i])
				return (s);
		}
		s++;
	}

	return (NULL);
}
