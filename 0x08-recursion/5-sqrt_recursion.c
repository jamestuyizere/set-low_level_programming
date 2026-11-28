#include "main.h"

/**
 * find_sqrt - recursively finds the square root
 * @n: the number to find the square root of
 * @i: the current possible square root
 *
 * Return: natural square root or -1
 */
int find_sqrt(int n, int i)
{
	if ((long)i * i == n)
		return (i);

	if ((long)i * i > n)
		return (-1);

	return (find_sqrt(n, i + 1));
}

/**
 * _sqrt_recursion - returns the natural square root
 * @n: the number to calculate
 *
 * Return: natural square root or -1
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
		return (-1);

	return (find_sqrt(n, 0));
}
