#include "main.h"

/**
 * get_endianness - checks the machine's endianness
 *
 * Return: 1 if little-endian, 0 if big-endian
 */
int get_endianness(void)
{
	unsigned int n = 1;
	unsigned char *p = (unsigned char *)&n;

	return (*p);
}
