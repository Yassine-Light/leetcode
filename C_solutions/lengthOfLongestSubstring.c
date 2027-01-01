int	lengthOfLongestSubstring(char *s)
{
	int	left;
	int	right;
	int	subLen;
	int	seen[256];
	int	i;
	int	len;

	left = 0;
	right = 0;
	subLen = 0;
	i = 0;
	while (i < 256)
		seen[i++] = -1;
	len = strlen(s);
	while (right < len)
	{
		if (seen[s[right]] >= left)
			left = seen[s[right]] + 1;
		seen[s[right]] = right;
		right++;
		if (right - left > subLen)
			subLen = right - left;
	}
	return (subLen);
}
