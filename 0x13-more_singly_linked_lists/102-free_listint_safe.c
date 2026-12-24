#include <stdlib.h>
#include "lists.h"

struct visited_node
{
	listint_t *address;
	struct visited_node *next;
};

/**
 * free_listint_safe - frees a list safely, including loops
 * @h: pointer to the head pointer
 *
 * Return: number of nodes freed
 */
size_t free_listint_safe(listint_t **h)
{
	struct visited_node *visited = NULL;
	struct visited_node *new_node;
	struct visited_node *temp;
	listint_t *current;
	listint_t *next;
	size_t count = 0;

	if (h == NULL)
		return (0);

	current = *h;

	while (current != NULL)
	{
		temp = visited;

		while (temp != NULL)
		{
			if (temp->address == current)
				break;
			temp = temp->next;
		}

		if (temp != NULL)
			break;

		new_node = malloc(sizeof(struct visited_node));
		if (new_node == NULL)
			exit(98);

		new_node->address = current;
		new_node->next = visited;
		visited = new_node;

		next = current->next;
		free(current);
		count++;
		current = next;
	}

	while (visited != NULL)
	{
		temp = visited;
		visited = visited->next;
		free(temp);
	}

	*h = NULL;

	return (count);
}
