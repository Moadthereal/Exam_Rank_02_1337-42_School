#include <unistd.h>

int main(int ac, char **argv)
{
	char *av1;
	char *av2;
	int	i;
	int	j;
	if (ac == 3)
	{
		av1 = argv[1];
		av2 = argv[2];
		i = 0;
		while (av1[i])
		{
			j = 0;
			while (av2[j])
			{
				if (av1[i] == av2[j])
				{
					i++;
				}
				j++;
			}
			if (av1[i] == '\0')
			{
				i = 0;
				while (av1[i])
					write(1, &av1[i++], 1);
			}
			else 
				break ;

		}
	}
	write(1, "\n", 1);
	return (0);
}

