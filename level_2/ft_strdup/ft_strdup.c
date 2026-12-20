#include <stdlib.h>

char	*ft_strdup(char *src)
{
	char	*dup;	
	size_t	i;

	i = 0;
	while (src[i])
		i++;
	dup = malloc(i + 1);
	if (NULL == dup)
		return (NULL);
	i = 0;
	while (*src)
		dup[i] = *src++;
	dup[i] = '\0';
	return (dup);
}
