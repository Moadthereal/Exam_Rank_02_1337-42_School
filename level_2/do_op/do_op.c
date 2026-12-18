#include <stdlib.h>
#include <stdio.h>

int main(int ac, char **av)
{
	int	n1;
	int	n2;

	if (ac == 4 && !av[2][1])
	{
		n1 = atoi(av[1]);
		n2 = atoi(av[3]);
		if (*av[2] == '+')
			printf("%d", n1 + n2);
		else if (*av[2] == '-')
			printf("%d", n1 - n2);
		else if (*av[2] == '*')
			printf("%d", n1 * n2);
		else if (*av[2] == '/')
		{
			if (n2 != 0)
				printf("%d", n1 / n2);
		}
	}
	printf("\n");
	return (0);
}
