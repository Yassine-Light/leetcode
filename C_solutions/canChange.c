#include <string.h>

bool	canChange(char *start, char *target)
{
	int		slow;
	int		fast;
	int		len;
	int		brake;
	char	tmp;

	slow = 0;
	fast = 0;
	len = strlen(target);
	brake = -1;
	while (fast < len)
	{
		while (fast < len && target[fast] != 'L')
			fast++;
		if (fast < len && target[fast] == 'L')
		{
			while (slow < len && start[slow] != 'L')
			{
				if (start[slow] == 'R')
					brake = slow;
				slow++;
			}
			if (slow == len)
				return (false);
			if (slow < fast || brake >= fast)
				return (false);
			start[slow] = '_';
			start[fast] = 'L';
			slow++;
		}
		fast++;
	}
	fast = len - 1;
	slow = len - 1;
	brake = len;
	while (fast >= 0)
	{
		while (fast > 0 && target[fast] != 'R')
			fast--;
		if (target[fast] == 'R')
		{
			while (slow >= 0 && start[slow] != 'R')
			{
				if (start[slow] == 'L')
					brake = slow;
				slow--;
			}
			if (slow < 0)
				return (false);
			if (slow > fast || brake <= fast)
				return (false);
			start[slow] = '_';
			start[fast] = 'R';
			slow--;
		}
		fast--;
	}
	return (strcmp(start, target) == 0);
}
