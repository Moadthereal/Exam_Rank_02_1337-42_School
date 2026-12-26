#include <stdlib.h>


int	*ft_rrange(int start, int end)
{
	int	range;
	int	*arr;
	int i;

	if (start < end)
		range = end - start + 1;
	else
		range = start - end + 1;

	arr = malloc(range * sizeof(int));
	if (!arr)
		return (NULL);
	i = 0;
	while (i < range)
	{
		if (start > end)
			arr[i] = end++;
		else
			arr[i] = end--;
		i++;
	}
	return (arr);
}
