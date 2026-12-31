#include <unistd.h>
#include <stdlib.h>

char	**ft_split(char *str);

void	putstr(char *str)
{
	while (*str)
	{
		write(1, str++, 1);
	}
}

int	main(int ac, char **av)
{
	char	**str;
	int	i;
	int space;

	if (ac > 1)
	{
		str = ft_split(av[1]);
		i = 0;
		while(str[i])
			i++;
		i--;
		space = i;
		while (i >= 0)
		{
			putstr(str[i]);
			if (space--)
				write(1, " ", 1);
			free(str[i]);
			i--;
		}
		free(str);
	}
	write(1, "\n", 1);
}

int is_space(char c)
{
	return ((c >= 9 && c <= 13) || (c == 32));
}

int	count_len(char *str)
{
	int	i;
	int	count;

	i = 0;
	while (str[i] && is_space(str[i]))
		i++;
	count = 0;
	while (str[i] && !is_space(str[i]))
	{
		count++;
		i++;
	}
	return (count);
}

int	count_words(char *str)
{
	int	i;
	int	count;

	i = 0;
	while(str[i] && is_space(str[i]))
		i++;
	count = 0;
	while(str[i] && !is_space(str[i]))
	{
		count++;
		while(str[i] && !is_space(str[i]))
			i++;
		while(str[i] && is_space(str[i]))
			i++;
	}
	return (count);
}

char	**ft_split(char *str)
{
	char	**s;
	int	i;
	int	j;

	s = malloc(sizeof(char *) * (count_words(str) + 1));
	if (!s)
		return (NULL);
	i = 0;
	while (*str)	
	{
		while (*str && is_space(*str))
			str++;
		if (!*str)
			break;
		s[i] = malloc(sizeof(char) * ((count_len(str) + 1)));
		if (!s[i])
			return (NULL);
		j = 0;
		while (*str && !is_space(*str))
		{
			s[i][j] = *str; 
			j++;
			str++;
		}
		s[i][j] = '\0';
		i++;
	}
	s[i] = NULL;
	return (s);
}

