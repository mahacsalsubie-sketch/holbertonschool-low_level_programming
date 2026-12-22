#include "hash_tables.h"

/**
 * hash_djb2 - Calculates a hash using djb2
 * @str: String to hash
 *
 * Return: Hash value
 */
unsigned long int hash_djb2(const unsigned char *str)
{
	unsigned long int hash = 5381;
	int c;

	while (*str != '\0')
	{
		c = *str++;
		hash = hash * 33 + c;
	}

	return (hash);
}
