#include "main.h"
#include <stddef.h>

/**
 * _strstr - Locates a substring.
 * @haystack: String to search.
 * @needle: Substring to locate.
 *
 * Return: Pointer to substring or NULL.
 */
char *_strstr(char *haystack, char *needle)
{
	unsigned int i;

	if (*needle == '\0')
		return (haystack);

	while (*haystack != '\0')
	{
		i = 0;

		while (needle[i] != '\0' &&
		       haystack[i] == needle[i])
			i++;

		if (needle[i] == '\0')
			return (haystack);

		haystack++;
	}

	return (NULL);
}
