#include <unistd.h>


int	is_white_space(char c)
{
	if ((c >= 9 && c <= 13) || (c == 32))
			return (1);
	return (0);
}

int	main(int ac, char **argv)
{
	char *av;
	int	i;

	if (ac == 2)
	{
		av = argv[1];
		i = 0;
		while (av[i])
			i++;
		i--;
		while (is_white_space(av[i]))
			i--;
		while (!is_white_space(av[i]))
			i--;
		i++;
		while (av[i] && !is_white_space(av[i]))
			write(1, &av[i++], 1);
	}
	write(1, "\n", 1);
	return (0);
}
