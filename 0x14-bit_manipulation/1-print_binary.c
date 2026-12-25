#include <limits.h>
#include "main.h"

/**
 * print_binary - prints the binary representation of a number
 * @n: number to convert
 */
void print_binary(unsigned long int n)
{
	unsigned long int mask;

	if (n == 0)
	{
		_putchar('0');
		_putchar('\n');
		return;
	}

	mask = 1UL << (sizeof(n) * CHAR_BIT - 1);

	while (!(n & mask))
		mask >>= 1;

	while (mask)
	{
		_putchar((n & mask) ? '1' : '0');
		mask >>= 1;
	}

	_putchar('\n');
}
