bool	isPalindrome(char *s, int left, int right)
{
	while (left < right)
	{
		if (s[left] != s[right])
			return (false);
		left++;
		right--;
	}
	return (true);
}
bool	validPalindrome(char *s)
{
	int	left;
	int	len;
	int	right;

	left = 0;
	len = strlen(s);
	right = len - 1;
	while (left < right)
	{
		if (s[left] != s[right])
			return (isPalindrome(s, left + 1, right) || isPalindrome(s, left,
					right - 1));
		left++;
		right--;
	}
	return (true);
}
