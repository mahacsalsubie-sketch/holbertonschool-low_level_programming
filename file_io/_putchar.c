#include "main.h"

/**
 * _putchar - Write a character to standard output.
 * @c: Character to print.
 *
 * Return: Number of bytes written.
 */
int _putchar(char c)
{
	return (write(STDOUT_FILENO, &c, 1));
}
