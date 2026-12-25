#include "main.h"

/**
 * check_prime - Checks for divisors recursively.
 * @n: Input number.
 * @divisor: Current divisor.
 *
 * Return: 1 if prime, otherwise 0.
 */
static int check_prime(int n, int divisor)
{
	if (divisor > n / divisor)
		return (1);

	if (n % divisor == 0)
		return (0);

	return (check_prime(n, divisor + 2));
}

/**
 * is_prime_number - Checks whether a number is prime.
 * @n: Input number.
 *
 * Return: 1 if prime, otherwise 0.
 */
int is_prime_number(int n)
{
	if (n < 2)
		return (0);

	if (n == 2)
		return (1);

	if (n % 2 == 0)
		return (0);

	return (check_prime(n, 3));
}
