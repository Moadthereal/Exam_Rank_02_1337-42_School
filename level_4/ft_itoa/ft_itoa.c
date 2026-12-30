#include <stdlib.h>

int	nbr_len(int nbr)
{
	int i;

	i = 0;
	if (nbr == 0)
		return 1;
	else if (nbr < 0)
		i++;
	while (nbr)
	{
		i++;
		nbr /=  10;
	}
	return (i);
}

char	*ft_itoa(int nbr)
{
	char	*number;
	long	n;
	int	len;
	int	sign;

	n = nbr;
	len = nbr_len(nbr);
	sign = 0;
	number = malloc((len + 1) * sizeof(char));
	if (!number)
		return NULL;
	number[len] = '\0';
	if (n < 0)
	{
		sign = 1;
		n *= -1;
	}
	if (n == 0)
		number[0] = '0';
	while(n)
	{
		number[--len] = n % 10 + '0';
		n /= 10;
	}
	if (sign)
		number[0] = '-';
	return (number);

}

#include <stdio.h>

int	main(void)
{
	printf("%s\n", ft_itoa(-98765));
	printf("%s\n", ft_itoa(0));
	printf("%s\n", ft_itoa(214748364));
	return (0);

}
