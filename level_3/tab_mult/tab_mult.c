#include <unistd.h>


int	ft_atoi(char *str);
void	putnbr(int n);

int	main(int ac, char **av)
{
	int	n;
	int start;

	if (ac == 2)
	{
		n = ft_atoi(av[1]);
		start = 1;
		while (start <= 9)
		{
			putnbr(start);
			write(1, " x ", 3);
			putnbr(n);
			write(1, " = ", 3);
			putnbr(start * n);
			write(1, "\n", 1);
			start++;
		}
	}
}

int	ft_atoi(char *str)
{
	int	result;
	int	i;

	i = 0;
	if (str[i] == '-')
		return (0);
	result = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result);
}

void	putnbr(int n)
{
	char	c;

	if (n >= 10)
		putnbr(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
}
