#include "lists.h"

/**
 * sum_dlistint - Sums the integers in a list
 * @head: Head of the list
 * Return: Sum of all integers
 */
int sum_dlistint(dlistint_t *head)
{
	int sum = 0;

	while (head)
	{
		sum += head->n;
		head = head->next;
	}

	return (sum);
}
