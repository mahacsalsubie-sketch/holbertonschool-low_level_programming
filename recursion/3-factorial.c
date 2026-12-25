#include "main.h"

/**
 * factorial - Calculates the factorial of a number.
 * @n: Input number.
 *
 * Return: Factorial or -1 if n is negative.
 */
int factorial(int n)
{
	if (n < 0)
		return (-1);

	if (n == 0)
		return (1);

	return (n * factorial(n - 1));
}
