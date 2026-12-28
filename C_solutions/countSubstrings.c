int	expand(char *s, int left, int right)
{
	int	count;
	int	len;

	count = 0;
	len = strlen(s);
	while (left >= 0 && right < len && s[left] == s[right])
	{
		count++;
		left--;
		right++;
	}
	return (count);
}

int	countSubstrings(char *s)
{
	int	left;
	int	right;
	int	len;
	int	total;
	int	i;

	left = 0;
	right = 0;
	len = strlen(s);
	total = 0;
	i = 0;
	while (i < len)
	{
		total += expand(s, i, i);
		total += expand(s, i, i + 1);
		i++;
	}
	return (total);
}
