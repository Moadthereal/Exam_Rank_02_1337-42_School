int	ft_atoi_base(const char *str, int base)
{
	char	*s;
	int	i;
	int	result;
	int	sign;

	s = (char *)str;
	sign = 1;
	i = 0;
	if (s[i] == '+' || s[i] == '-')
	{
		if (s[i] == '-')
			sign *= -1;
		i++;
	}
	result = 0;
	while (s[i])
	{
		if (s[i] >= '0' && s[i] <= '9')
			result = result * base + s[i] - '0';
		else if (s[i] >= 'A' && s[i] <= 'F')
			result = result * base + s[i] - '7';
		else if (s[i] >= 'a' && s[i] <= 'f')
			result = result * base + s[i] - 'W';
		i++;
	}
	return (result * sign);
}
