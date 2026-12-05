#include "main.h"

/**
 * _atoi - Converts a string to an integer.
 * @s: Input string.
 *
 * Return: Converted integer.
 */
int _atoi(char *s)
{
	int sign = 1;
	unsigned int num = 0;

	while (*s != '\0' && (*s < '0' || *s > '9'))
	{
		if (*s == '-')
			sign = -sign;
		s++;
	}

	while (*s >= '0' && *s <= '9')
	{
		num = num * 10 + (*s - '0');
		s++;
	}

	if (sign == -1)
		return (-((int)(num - 1)) - 1);

	return ((int)num);
}
