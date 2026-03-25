#include <stdio.h>

void ft_rev_int_tab(int arr[], int size)
{   
    int start = 0;   
    int end= size - 1;
    while (start < end)
    {
        int temp_arr = arr[start];
        arr[start] = arr [end];
        arr[end] = temp_arr;
        start++;
        end--;
    }

}

int main(void)
{   
    int	size = 10;
	int	arr[10] = {5, 1, 2, 3, 4, 5, 6, 7, 8, 9};
	int	i = 0;
	ft_rev_int_tab(arr, size);
	while (i < size)
	{
		printf("%i", arr[i]);
		i++;
	}
    return (0);
}