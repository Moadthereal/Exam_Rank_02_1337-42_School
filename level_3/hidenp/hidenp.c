#include <unistd.h>

int	main(int ac, char **argv)
{
	char *s1;
	char *s2;
	int	i;
	int	j;

	if (ac == 3)
	{
		s1 = argv[1];
		s2 = argv[2];
		i = 0;
		if (s1[i])
		{
			j = 0;
			while (s2[j])
			{
				if (s1[i] == s2[j])
					i++;
				j++;
			}
			if (s1[i] == '\0')
				write(1, "1", 1);
			else
				write(1, "0", 1);
		}
	}
	write(1, "\n", 1);
	return (0);
}
