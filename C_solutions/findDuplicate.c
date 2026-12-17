#include <string.h>

int	findDuplicate(int *nums, int numsSize)
{
	int	freq[numsSize + 1];
	int	i;

	i = 0;
	memset(freq, 0, sizeof(freq));
	while (i < numsSize)
	{
		if (freq[nums[i]] > 0)
			return (nums[i]);
		freq[nums[i]]++;
		i++;
	}
	return (0);
}
