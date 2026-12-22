#include "hash_tables.h"

/**
 * hash_table_get - Retrieves the value of a key
 * @ht: Hash table
 * @key: Key to search for
 *
 * Return: Associated value or NULL
 */
char *hash_table_get(const hash_table_t *ht, const char *key)
{
	unsigned long int index;
	hash_node_t *node;

	if (!ht || !ht->array || !ht->size || !key || !*key)
		return (NULL);

	index = key_index((const unsigned char *)key, ht->size);
	node = ht->array[index];

	while (node)
	{
		if (strcmp(node->key, key) == 0)
			return (node->value);

		node = node->next;
	}

	return (NULL);
}
