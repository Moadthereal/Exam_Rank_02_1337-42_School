#include <unistd.h>
int is_space(char c)
{
	return((c >= 9 && c <= 13) || (c == 32));
}

int	main(int ac, char **argv)
{
	int	i;
	char	*av;
	int	start;

	start = 1;
	if (ac == 2)
	{
		i = 0;
		av = argv[1];
		while (av[i])
		{
			while (av[i] && is_space(av[i]))
				i++;
			if (av[i] && !start)
				write(1, "   ", 3);
			start = 0;
			while (av[i] && !is_space(av[i]))
			{
				write(1, &av[i], 1);
				i++;
			}
		}
	}
	write(1, "\n", 1);
	return (0);
}

