#include <stdio.h>
#include <stdlib.h>
#include "lists.h"

struct visited_node
{
	const listint_t *address;
	struct visited_node *next;
};

/**
 * print_listint_safe - prints a listint_t list safely
 * @head: pointer to the first node
 *
 * Return: number of nodes printed
 */
size_t print_listint_safe(const listint_t *head)
{
	struct visited_node *visited = NULL;
	struct visited_node *new_node;
	struct visited_node *temp;
	const listint_t *current;
	size_t count = 0;

	current = head;

	while (current != NULL)
	{
		temp = visited;

		while (temp != NULL)
		{
			if (temp->address == current)
			{
				printf("-> [%p] %d\n", (void *)current, current->n);

				while (visited != NULL)
				{
					temp = visited;
					visited = visited->next;
					free(temp);
				}
				return (count);
			}
			temp = temp->next;
		}

		printf("[%p] %d\n", (void *)current, current->n);

		new_node = malloc(sizeof(struct visited_node));
		if (new_node == NULL)
			exit(98);

		new_node->address = current;
		new_node->next = visited;
		visited = new_node;

		count++;
		current = current->next;
	}

	while (visited != NULL)
	{
		temp = visited;
		visited = visited->next;
		free(temp);
	}

	return (count);
}
