#include "main.h"

/**
 * find_root - Searches recursively for a square root.
 * @n: Input number.
 * @low: Lower search bound.
 * @high: Upper search bound.
 *
 * Return: Natural square root or -1.
 */
static int find_root(int n, int low, int high)
{
	int mid;
	long square;

	if (low > high)
		return (-1);

	mid = low + (high - low) / 2;
	square = (long)mid * mid;

	if (square == n)
		return (mid);

	if (square > n)
		return (find_root(n, low, mid - 1));

	return (find_root(n, mid + 1, high));
}

/**
 * _sqrt_recursion - Calculates the natural square root.
 * @n: Input number.
 *
 * Return: Natural square root or -1.
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
		return (-1);

	return (find_root(n, 0, n));
}
