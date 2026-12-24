#include <stdlib.h>
#include "lists.h"

/**
 * pop_listint - deletes the head node and returns its data
 * @head: pointer to the head of the list
 *
 * Return: data of the deleted node, or 0 if the list is empty
 */
int pop_listint(listint_t **head)
{
	listint_t *current;
	int value;

	if (head == NULL || *head == NULL)
		return (0);

	current = *head;
	value = current->n;
	*head = current->next;
	free(current);

	return (value);
}
