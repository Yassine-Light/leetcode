bool	isHappy(int n)
{
	int	total;
	int	nb;
	int	original;

	original = n;
	if (n == 1)
		return (true);
	while (n > 5)
	{
		total = 0;
		nb = n;
		while (nb > 0)
		{
			total += (nb % 10) * (nb % 10);
			nb /= 10;
		}
		if (total == 1)
			return (true);
		n = total;
		if (original == n)
			return (false);
	}
	return (false);
}
