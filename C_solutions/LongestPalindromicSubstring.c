int	expand(char *s, int n, int left, int right)
{
	while (left >= 0 && right < n && s[left] == s[right])
	{
		left--;
		right++;
	}
	return (right - left - 1);
}
char	*longestPalindrome(char *s)
{
	int		i;
	int		len;
	int		maxLen;
	int		start;
	int		odd;
	int		even;
	int		paliLen;
	char	*longestPalindrom;

	i = 0;
	len = strlen(s);
	maxLen = 0;
	start = 0;
	while (i < len)
	{
		odd = expand(s, len, i, i + 1);
		even = expand(s, len, i, i);
		if (odd > even)
			paliLen = odd;
		else
			paliLen = even;
		if (paliLen > maxLen)
		{
			maxLen = paliLen;
			start = i - (paliLen - 1) / 2;
		}
		i++;
	}
	longestPalindrom = malloc(sizeof(char) * maxLen + 1);
	if (!longestPalindrom)
		return (NULL);
	memcpy(longestPalindrom, s + start, maxLen);
	longestPalindrom[maxLen] = '\0';
	return (longestPalindrom);
}
