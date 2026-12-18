#include "lists.h"

/**
 * delete_dnodeint_at_index - Deletes a node at an index
 * @head: Address of the head
 * @index: Index of deletion
 * Return: 1 on success or -1 on failure
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *current;
	unsigned int i;

	if (!head || !*head)
		return (-1);

	current = *head;

	for (i = 0; current && i < index; i++)
		current = current->next;

	if (!current)
		return (-1);

	if (current->prev)
		current->prev->next = current->next;
	else
		*head = current->next;

	if (current->next)
		current->next->prev = current->prev;

	free(current);
	return (1);
}
