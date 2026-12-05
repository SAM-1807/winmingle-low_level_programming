#include "lists.h"

/**
 * list_len - returns the number of elements in a linked list
 * @h: pointer to the head of the list
 *
 * Return: number of nodes
 */
size_t list_len(const list_t *h)
{
	const list_t *current;
	size_t count = 0;

	current = h;

	while (current != NULL)
	{
		count++;
		current = current->next;
	}

	return (count);
}
