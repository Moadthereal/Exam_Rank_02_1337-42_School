int	ft_atoi(const char *str)
{
	int	result;
	int	sign;


	while ((*str >= 9 && *str <= 32)|| (*str == 3))
		str++;
	sign = 1;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	result = 0;
	while(*str >= '0' && *str <= '9')
	{
		result = result * 10 + *str - '0';
		str++;
	}
	return (result * sign);

}
