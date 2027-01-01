#define TABLE_SIZE 256

int	is_valid_window(int *window, int *sub)
{
	int	i;

	i = 0;
	while (i < TABLE_SIZE)
	{
		if (window[i] < sub[i])
			return (0);
		i++;
	}
	return (1);
}
char	*minWindow(char *s, char *t)
{
	int		m;
	int		n;
	int		sub[TABLE_SIZE] = {0};
	int		window[TABLE_SIZE] = {0};
	int		minLen;
	int		len;
	int		start;
	int		i;
	int		left;
	int		right;
	char	*minWindow;

	m = strlen(s);
	n = strlen(t);
	if (n == 0 || n > m)
		return ("");
	minLen = INT_MAX;
	len = 0;
	start = 0;
	i = 0;
	left = 0;
	right = 0;
	while (i < n)
		sub[t[i++]] += 1;
	while (right < m)
	{
		window[s[right]] += 1;
		right++;
		while (is_valid_window(window, sub))
		{
			len = right - left;
			if (len < minLen)
			{
				minLen = len;
				start = left;
			}
			window[s[left++]] -= 1;
		}
	}
	if (minLen == INT_MAX)
		return ("");
	minWindow = malloc(sizeof(char) * minLen + 1);
	if (!minWindow)
		return (NULL);
	strlcpy(minWindow, s + start, minLen + 1);
	return (minWindow);
}
