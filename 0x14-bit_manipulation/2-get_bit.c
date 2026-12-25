#include <limits.h>
#include "main.h"

/**
 * get_bit - returns the value of a bit at a given index
 * @n: number to search
 * @index: index of the bit
 *
 * Return: value of the bit, or -1 if an error occurs
 */
int get_bit(unsigned long int n, unsigned int index)
{
	unsigned long int mask;

	if (index >= sizeof(n) * CHAR_BIT)
		return (-1);

	mask = 1UL << index;

	return ((n & mask) ? 1 : 0);
}
