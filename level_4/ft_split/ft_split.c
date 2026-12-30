#include <stdlib.h>
#include <stdio.h>

int	is_white(char c)
{
	if (c >= 9 && c <= 13 || c == 32)
		return 1;
	else 
		return 0;
}

int	count_words(char *str)
{
	int	i;
	int count;

	i = 0;
	while (str[i] && is_white(str[i]))
		i++;
	count = 0;
	while (str[i])
	{
		// "  hello wrold 1337"
		count++;
		while (str[i] && !is_white(str[i]))
			i++;
		while (str[i] && is_white(str[i]))
			i++;
	}
	return (count);
}

int	count_len(char *str)
{
	int	i;
	int	len;

	i = 0;
	while (str[i] && is_white(str[i]))
		i++;
	len = 0;
	while (str[i] && !is_white(str[i]))
	{
		i++;
		len++;
	}
	return (len);
}

char	**ft_split(char *str)
{
	char	**ptr;
	int	j;
	int	i;
	
	ptr = malloc(sizeof(char *) * (count_words(str) + 1));
	if (!ptr)
		return (NULL);

	j = 0;
	while (*str)
	{
		while (*str && is_white(*str))
			str++;
		if (!*str)
			break;
		ptr[j] =  malloc(sizeof(char) * (count_len(str) + 1));
		if (!ptr[j])
			return (NULL);
		i = 0;
		while(*str && !is_white(*str))
		{
			ptr[j][i] = *str;
			str++;
			i++;
		}
		j++;
	}
	ptr[j] = NULL;
	return (ptr);
}
