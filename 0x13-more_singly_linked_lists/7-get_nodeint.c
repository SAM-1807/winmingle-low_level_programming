#include "lists.h"

/**
 * get_nodeint_at_index - returns the node at a given index
 * @head: pointer to the first node
 * @index: index of the node
 *
 * Return: pointer to the node, or NULL if it does not exist
 */
listint_t *get_nodeint_at_index(listint_t *head, unsigned int index)
{
	unsigned int i = 0;

	while (head != NULL)
	{
		if (i == index)
			return (head);

		i++;
		head = head->next;
	}

	return (NULL);
}
