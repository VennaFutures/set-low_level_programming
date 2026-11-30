#include "main.h"

/**
 * find_sqrt - finds natural square root recursively
 * @n: number to find root of
 * @guess: current guess
 *
 * Return: natural square root, or -1 if none
 */
int find_sqrt(int n, int guess)
{
	if (guess * guess == n)
		return (guess);
	if (guess * guess > n)
		return (-1);
	return (find_sqrt(n, guess + 1));
}

/**
 * _sqrt_recursion - returns natural square root of a number
 * @n: number to find root of
 *
 * Return: natural square root, or -1 if none
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
		return (-1);
	return (find_sqrt(n, 0));
}
