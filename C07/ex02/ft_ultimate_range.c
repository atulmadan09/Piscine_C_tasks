#include <stdlib.h>
#include <stdio.h>

int ft_ultimate_range(int **range, int min, int max)
{
	int *tab;
	int size;
	int i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	tab = malloc(sizeof(int) * size);
	if (!tab)
		return (-1);

	i = 0;
	while (min < max)
	{
		tab[i] = min;
		i++;
		min++;
	}
	*range = tab;
	return (size);
}

int main(void)
{
	int *arr;
	int size;
	int i;

	size = ft_ultimate_range(&arr, 13, 17);

	if (size <= 0)
		return (0);

	i = 0;
	while (i < size)
	{
		printf("%d ", arr[i]);
		i++;
	}
	free(arr);
}

