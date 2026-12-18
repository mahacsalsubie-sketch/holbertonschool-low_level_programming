#include "lists.h"

/**
 * get_dnodeint_at_index - Gets a node at an index
 * @head: Head of the list
 * @index: Index of the node
 * Return: Node or NULL
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int i = 0;

	while (head && i < index)
	{
		head = head->next;
		i++;
	}

	return (head);
}
