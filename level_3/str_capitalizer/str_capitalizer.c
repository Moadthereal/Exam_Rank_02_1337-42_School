#include <unistd.h>

int	is_space(char c);
char	to_lower_case(char c);


int	main(int ac, char **av)
{
	int	i;
	int	j;
	int start;

	if (ac > 1)
	{
		i = 0;
		while (av[i])
		{
			j = 0;
			while(av[i][j])
			{
				av[i][j] = to_lower_case(av[i][j]);
				j++;
			}
			j = 0;
			start = 0;
			while(av[i][j])
			{
				if ((av[i][j] >= 'a' && av[i][j] <= 'z') && (!start))
				{
					av[i][j] += -32;
					write(1, &av[i][j], 1);
					start = 1;
				}
				else if ((av[i][j] >= 'a' && av[i][j] <= 'z') && (is_space(av[i][j - 1])))
				{
					av[i][j] += -32;
					write(1, &av[i][j], 1);

				}
				else
					write(1, &av[i][j], 1);
				j++;
			}
			write(1, "\n", 1);
			i++;
		}

	}
	write(1, "\n", 1);
	return (0);
}

int	is_space(char c)
{
	return ((c >= 9 && c <= 13) || (c == 32));
}

char  to_lower_case(char c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	else
		return (c);
}

