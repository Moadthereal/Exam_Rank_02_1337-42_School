
int	ft_strlen(char *str)
{
	int	i;
	
	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strrev(char *str)
{
	int 	i;
	int	j;
	char	rev[ft_strlen(str) + 1];

	i = 0;
	while (str[i])
		i++;
	i--;
	j = 0;
	while (i >= 0)
	{
		rev[j] = str[i];
		j++;
		i--;
	}
	rev[j] = '\0';
	i = 0;
	j = 0;
	while (rev[j])
		str[i++] = rev[j++];
	return (str);
}
