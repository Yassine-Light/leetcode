#include <stdbool.h>
#include <string.h>

bool	backspaceCompare(char *s, char *t)
{
	int	len_s;
	int	len_t;
	int	a;
	int	b;
	int	count;

	len_s = strlen(s);
	len_t = strlen(t);
	a = len_s - 1;
	b = len_t - 1;
	while (a >= 0)
	{
		if (s[a] == '#')
		{
			count = 0;
			while (a >= 0 && (s[a] == '#' || count > 0))
			{
				if (s[a] == '#')
					count++;
				else
				{
					s[a] = '@';
					count--;
				}
				a--;
			}
		}
		else
			a--;
	}
	while (b >= 0)
	{
		if (t[b] == '#')
		{
			count = 0;
			while (b >= 0 && (t[b] == '#' || count > 0))
			{
				if (t[b] == '#')
					count++;
				else
				{
					t[b] = '@';
					count--;
				}
				b--;
			}
		}
		else
			b--;
	}
	a = len_s - 1;
	b = len_t - 1;
	while (a >= 0 || b >= 0)
	{
		while (a >= 0 && (s[a] == '#' || s[a] == '@'))
			a--;
		while (b >= 0 && (t[b] == '#' || t[b] == '@'))
			b--;
		if (a < 0 || b < 0)
			break ;
		if (s[a] != t[b])
			break ;
		a--;
		b--;
	}
	return (a < 0 && b < 0);
}
