#include "hash_tables.h"

/**
 * create_node - Creates a new hash node
 * @key: Key to duplicate
 * @value: Value to duplicate
 *
 * Return: New node or NULL
 */
static hash_node_t *create_node(const char *key, const char *value)
{
	hash_node_t *node;

	node = malloc(sizeof(hash_node_t));
	if (node == NULL)
		return (NULL);

	node->key = strdup(key);
	node->value = strdup(value);
	node->next = NULL;

	if (node->key == NULL || node->value == NULL)
	{
		free(node->key);
		free(node->value);
		free(node);
		return (NULL);
	}

	return (node);
}

/**
 * hash_table_set - Adds or updates an element
 * @ht: Hash table
 * @key: Element key
 * @value: Element value
 *
 * Return: 1 on success, 0 on failure
 */
int hash_table_set(hash_table_t *ht, const char *key,
		   const char *value)
{
	unsigned long int index;
	hash_node_t *node;
	char *copy;

	if (!ht || !ht->array || !ht->size || !key || !*key || !value)
		return (0);

	index = key_index((const unsigned char *)key, ht->size);
	node = ht->array[index];

	while (node)
	{
		if (strcmp(node->key, key) == 0)
		{
			copy = strdup(value);
			if (!copy)
				return (0);
			free(node->value);
			node->value = copy;
			return (1);
		}
		node = node->next;
	}

	node = create_node(key, value);
	if (!node)
		return (0);

	node->next = ht->array[index];
	ht->array[index] = node;

	return (1);
}
