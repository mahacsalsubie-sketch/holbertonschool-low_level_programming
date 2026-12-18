#include "lists.h"

/**
 * dlistint_len - Counts the nodes of a list
 * @h: Head of the list
 * Return: Number of nodes
 */
size_t dlistint_len(const dlistint_t *h)
{
	size_t count = 0;

	while (h)
	{
		count++;
		h = h->next;
	}
	return (count);
}
