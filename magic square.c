#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int a[99][99] = { 0 }, size;

	printf("This program creates a magic square of a specified size.\nThe size must be an odd number between 1 and 99.\n");
	printf("Enter size of magic square: ");
	(void)scanf("%d", &size);

	int i = 0, j = size / 2, k, l;
	a[i][j] = 1;

	for (int number = 2; number <= size * size; number++)
	{
		k = i; l = j;

		if (i - 1 < 0)
			i = size - 1;
		else
			i--;

		if (j + 1 >= size)
			j = 0;
		else
			j++;

		if (a[i][j] != 0)
		{
			if (k + 1 >= size)
			{
				i = 0;
				j = l;
			}
			else
			{
				i = k + 1;
				j = l;
			}
		}
		else
			NULL;

		a[i][j] = number;
	}

	printf("\n");

	for (int b = 0; b < size; b++)
	{
		for (int c = 0; c < size; c++)
			printf("%5d ", a[b][c]);
		printf("\n");
	}

	return 0;
}