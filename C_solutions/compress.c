int	int_to_string(int num, char *str)
{
	char	buff[11];
	int		i;
	int		j;

	i = 10;
	j = 0;
	while (num > 0)
	{
		buff[i--] = (num % 10) + '0';
		num /= 10;
	}
	while (i < 10)
		str[j++] = buff[++i];
	return (j);
}

int	compress(char *chars, int charsSize)
{
	int	slow;
	int	fast;
	int	write;
	int	count;

	slow = 0;
	fast = 0;
	write = 0;
	while (fast < charsSize)
	{
		while (fast < charsSize && chars[slow] == chars[fast])
			fast++;
		count = fast - slow;
		chars[write++] = chars[slow];
		if (count > 1)
			write += int_to_string(count, chars + write);
		slow = fast;
	}
	return (write);
}
