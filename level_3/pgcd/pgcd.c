#include <stdio.h>
#include <stdlib.h>

int	main(int ac , char **av)
{
	int	n1;
	int	n2;
	int	i;
	int pgcd;

	if (ac == 3)
	{
		i = 1;
		n1 = atoi(av[1]);
		n2 = atoi(av[2]);
		while (i <= n1 && i <= n2)
		{
			if (n1 % i == 0 && n2 % i == 0)
			{
				pgcd = i;
			}
			i++;
		}
		printf("%d", pgcd);
	}
	printf("\n");
	return (0);
}
