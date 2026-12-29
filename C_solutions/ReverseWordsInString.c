char	*reverseStr(char *s)
{
	int		left;
	int		right;
	char	tmp;

	left = 0;
	right = strlen(s) - 1;
	while (left < right)
	{
		tmp = s[left];
		s[left] = s[right];
		s[right] = tmp;
		left++;
		right--;
	}
	return (s);
}
char	*reverseWords(char *s)
{
	int		read;
	int		write;
	int		len;
	int		lenWord;
	int		left;
	int		right;
	int		i;
	char	tmp;

	s = reverseStr(s);
	read = 0;
	write = 0;
	len = strlen(s);
	while (read < len && s[read] == ' ')
		read++;
	while (read < len)
	{
		lenWord = 0;
		while (read < len && s[read] != ' ')
		{
			read++;
			lenWord++;
		}
		i = 0;
		while (i < lenWord)
		{
			s[write + i] = s[(read - lenWord) + i];
			i++;
		}
		left = write;
		right = write + lenWord - 1;
		while (left < right)
		{
			tmp = s[left];
			s[left] = s[right];
			s[right] = tmp;
			left++;
			right--;
		}
		write += lenWord;
		if (s[read] == ' ')
			s[write++] = s[read++];
		while (read < len && s[read] == ' ')
			read++;
	}
	if (write > 0 && s[write - 1] == ' ')
		write--;
	s[write] = '\0';
	return (s);
}
