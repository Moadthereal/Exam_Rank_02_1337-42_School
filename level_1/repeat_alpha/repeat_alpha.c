#include <unistd.h>

int return_alpha(char c)
{
	int i;
	char *arr = "abcdefghijklmnopqrstuvwxyz";
	char *arr1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	i = 0;
	while (arr[i])
	{
		if(c == arr[i])
			return(i);
		i++;
	}
	i = 0;
	while (arr1[i])
	{
		if(c == arr1[i])
			return(i);
		i++;
	}
	return (-1);
}

int	main(int ac, char **av)
{
	int	i;

	if (ac == 2)
	{
		while (*av[1])
		{
			i = return_alpha(*av[1]);
			if (i == -1)
				write(1, av[1], 1);
			else
			{
				while (i >= 0)
				{
					write(1, av[1], 1);
					i--;
				}
			}
			av[1]++;
		}
	}
	write(1, "\n", 1);
}
