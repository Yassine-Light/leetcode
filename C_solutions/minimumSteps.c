#include <string.h>

long long	minimumSteps(char *s)
{
	long long	racist;
	int			len;
	int			slow;
	int			fast;
	int			tmp;

	racist = 0;
	len = strlen(s);
	slow = len - 1;
	fast = len - 1;
	while (slow >= 0)
	{
		while (slow >= 0 && s[slow] != '0')
			slow--;
		if (slow < 0)
			break ;
		if (fast > slow)
			fast = slow;
		while (fast >= 0 && s[fast] != '1')
			fast--;
		if (fast < 0)
			break ;
		racist += slow - fast;
		tmp = s[slow];
		s[slow] = s[fast];
		s[fast] = tmp;
		slow--;
	}
	return (racist);
}
