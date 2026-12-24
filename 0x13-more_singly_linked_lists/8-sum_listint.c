#include "lists.h"

/**
 * sum_listint - returns the sum of all node data
 * @head: pointer to the first node
 *
 * Return: sum of all values
 */
int sum_listint(listint_t *head)
{
	int sum = 0;

	while (head != NULL)
	{
		sum += head->n;
		head = head->next;
	}

	return (sum);
}
