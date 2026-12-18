#include "lists.h"

/**
 * add_dnodeint_end - Adds a node at the end
 * @head: Address of the head
 * @n: Integer to store
 * Return: New node or NULL
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *new, *current;

	if (!head)
		return (NULL);

	new = malloc(sizeof(dlistint_t));
	if (!new)
		return (NULL);

	new->n = n;
	new->next = NULL;
	new->prev = NULL;

	if (!*head)
	{
		*head = new;
		return (new);
	}

	current = *head;
	while (current->next)
		current = current->next;

	current->next = new;
	new->prev = current;

	return (new);
}
