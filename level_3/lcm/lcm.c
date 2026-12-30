unsigned int	lcm(unsigned int a, unsigned int b)
{
	if (!a || !b)
		return (0);
	unsigned int c;

	c = a;
	while (c % b != 0)
		c += a;
	return (c);
}
