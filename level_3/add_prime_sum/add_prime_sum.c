#include <unistd.h>

int	is_prime(int n);
int	ft_atoi(char *str);
int	add_sum_number(int n);
void	putnbr(int n);

int	main(int ac, char **av)
{
	int	sum;

	if (ac == 2)
	{
		sum = add_sum_number(ft_atoi(av[1]));
		putnbr(sum);
		write(1, "\n", 1);
		return (0);
	}

	write(1, "0\n", 1);
	return (0);
}

void	putnbr(int n)
{
	char c;

	if (n >= 10)
		putnbr(n / 10);
	c = n % 10 + 48;
	write(1, &c, 1);
}

int	is_prime(int n)
{
	int	i;

	if (n < 2)
		return (0);
	i = 2;
	while (i * i <= n)
	{
		if (n % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	add_sum_number(int n)
{
	int sum;

	sum = 0;
	while (n > 0)
	{
		if (is_prime(n) == 1)
			sum += n;
		n--;
	}
	return (sum);
}

int	ft_atoi(char *str)
{
	int sign;
	int result;

	while ((*str >= 9) && (*str <= 13 || *str == 32))
		str++;
	sign = 1;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	result = 0;
	while (*str && (*str >= '0' && *str <= '9'))
		result = result * 10 + *str++ -'0';
	
	return (result * sign);
}
