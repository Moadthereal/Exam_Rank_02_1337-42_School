#include <stdlib.h>
#include <stdio.h>

void	fprime(int n);

int	main(int ac, char **av)
{
	int	nbr;

	if (ac == 2)
	{
		nbr = atoi(av[1]);	
		fprime(nbr);
	}
	printf("\n");
	return (0);
}

void	fprime(int n)
{
	int div;

	if (n == 0)
	{
		printf("0");
		return;
	}
	else if (n < 0)
		return;
	div = 1;
	while(n > div)
	{
		if (div % n == 0)
		{
			printf("%d", div)
			if (n == div)
				break;
			printf("*");
			n = n / div;
			div = 1;
		}
		div++;
	}
}
