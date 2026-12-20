int	max(int *tab, unsigned int len)
{
	int	max;
	int	i;

	max = tab[0];
	i = 0;
	while (len > 0)
	{
		if (tab[i] > max)
			max = tab[i];
		i++;
		len--;
	}
	return (max);
}
