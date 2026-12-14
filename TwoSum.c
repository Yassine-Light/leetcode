#include <stdlib.h>

int	*twoSum(int *nums, int numsSize, int target, int *returnSize)
{
	int	i;
	int	j;
	int	*result;

	i = 0;
	result = malloc(sizeof(int) * 2);
	if (!result)
		return (NULL);
	*returnSize = 2;
	while (i < numsSize)
	{
		j = i + 1;
		while (j < numsSize)
		{
			if (nums[i] + nums[j] == target)
			{
				result[0] = i;
				result[1] = j;
				break ;
			}
			j++;
		}
		i++;
	}
	return (result);
}
