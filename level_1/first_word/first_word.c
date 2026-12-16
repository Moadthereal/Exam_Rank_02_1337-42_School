#include <unistd.h>


int main(int ac, char **av)
{
	int i;
	char arr[100];

if ( ac == 2 )
{
	while (*av[1] == ' ' || *av[1] == '\t')
		av[1]++;
	i = 0;
	while(*av[1] && (*av[1] != ' ' && *av[1] != '\t'))
	{
		arr[i] = *av[1];
		i++;
		av[1]++;
	}
	arr[i] = '\0';
	i = 0;
	while (arr[i])
		write(1, &arr[i++], 1);

}
	write(1, "\n", 1);
}
