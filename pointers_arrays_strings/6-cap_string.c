#include "main.h"

/**
 * cap_string - Capitalizes all words of a string.
 * @s: String to capitalize.
 *
 * Return: Pointer to s.
 */
char *cap_string(char *s)
{
	int i, j, capitalize = 1;
	char separators[] = " \t\n,;.!?\"(){}";

	for (i = 0; s[i] != '\0'; i++)
	{
		if (capitalize && s[i] >= 'a' && s[i] <= 'z')
			s[i] -= 'a' - 'A';

		capitalize = 0;

		for (j = 0; separators[j] != '\0'; j++)
		{
			if (s[i] == separators[j])
			{
				capitalize = 1;
				break;
			}
		}
	}

	return (s);
}
