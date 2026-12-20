#include <unistd.h>

int	main(int ac , char **argv)
{
	int  arr[256] = {0};
	char *av1;
	char *av2;
	int	i;

	if (ac == 3)
	{
		av1 = argv[1];
		av2 = argv[2];
		i = 0;
		while (av1[i])
			arr[(int)av1[i++]] = 1;
		i = 0;
		while (av2[i])
			arr[(int)av2[i++]] = 1;
		i = 0;
		while(av1[i])
		{
			if (arr[(int)av1[i]] == 1)
			{
				write(1, &av1[i], 1);
				arr[(int)av1[i]] = 2; 
			}
			i++;
		}
		i = 0;
		while(av2[i])
		{
			if (arr[(int)av2[i]] == 1)
			{
				write(1, &av2[i], 1);
				arr[(int)av2[i]] = 2; 
			}
			i++;
		}

	}
	write(1, "\n", 1);
	return (0);
}
