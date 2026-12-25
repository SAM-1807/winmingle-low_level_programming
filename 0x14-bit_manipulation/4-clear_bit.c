#include <limits.h>
#include "main.h"
#include <stddef.h>

/**
 * clear_bit - sets a bit to 0 at a given index
 * @n: pointer to the number
 * @index: index of the bit
 *
 * Return: 1 on success, -1 on failure
 */
int clear_bit(unsigned long int *n, unsigned int index)
{
	if (n == NULL || index >= sizeof(*n) * CHAR_BIT)
		return (-1);

	*n &= ~(1UL << index);

	return (1);
}
