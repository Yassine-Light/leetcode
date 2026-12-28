int	isVowel(char s)
{
	return (strchr("aeiouAEIOU", s) != NULL);
}
char	*reverseVowels(char *s)
{
	int		left;
	int		right;
	char	tmp;

	left = 0;
	right = strlen(s) - 1;
	while (left < right)
	{
		if (!isVowel(s[left]))
			left++;
		else if (!isVowel(s[right]))
			right--;
		else
		{
			tmp = s[left];
			s[left++] = s[right];
			s[right--] = tmp;
		}
	}
	return (s);
}
