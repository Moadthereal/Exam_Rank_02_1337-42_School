#include <unistd.h>

void	putnbr(int n)
{
	char *arr = "01";
	
	if (n >= 2)
		putnbr(n / 2);
	write(1, &arr[n % 2], 1);
}

int	calculate_bits(int n)
{
	int	count;

	count = 0;
	while (n)
	{
	 	n >>= 1;
		count++;
	}
	return (count);
}

void print_bits(unsigned char octet)
{
	int	print_zero;

	print_zero = 8 - calculate_bits((int)octet);
	while (print_zero > 0)
	{
		write(1, "0", 1);
		print_zero--;
	}
	putnbr((int)octet);
}
