int	ft_strspn(const char *s, const char *accept)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == accept[i])
			i++;
		else
		{
			if (i != 0)
				return (i);
			else 
				return (0);
		}
	}
	return (i);

}
