int	isAlnum(char c)
{
	return ((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'));
}
char	*toLower(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] >= 'A' && s[i] <= 'Z')
			s[i] += 32;
		i++;
	}
	return (s);
}
bool	isPalindrome(char *s)
{
	int	len;
	int	left;
	int	right;

	len = strlen(s);
	left = 0;
	right = len - 1;
	s = toLower(s);
	while (left < right)
	{
		while (left < right && !isAlnum(s[left]))
			left++;
		while (left < right && !isAlnum(s[right]))
			right--;
		if (s[left] != s[right])
			return (false);
		left++;
		right--;
	}
	return (true);
}
