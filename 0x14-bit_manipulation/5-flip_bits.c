#include "main.h"

/**
 * flip_bits - counts the bits needed to change one number into another
 * @n: first number
 * @m: second number
 *
 * Return: number of bits to change
 */
unsigned int flip_bits(unsigned long int n, unsigned long int m)
{
	unsigned long int diff;
	unsigned int count = 0;

	diff = n ^ m;

	while (diff)
	{
		diff &= (diff - 1);
		count++;
	}

	return (count);
}
