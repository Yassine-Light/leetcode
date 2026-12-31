/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int	*resultsArray(int *nums, int numsSize, int k, int *returnSize)
{
	int	streak;
	int	right;
	int	write;
	int	*power;

	streak = 0;
	right = 0;
	write = 0;
	*returnSize = numsSize - k + 1;
	power = malloc(sizeof(int) * (numsSize - k + 1));
	while (right < numsSize)
	{
		if (right > 0 && nums[right] == nums[right - 1] + 1)
			streak++;
		else
			streak = 1;
		if (right >= k - 1)
		{
			if (streak >= k)
				power[write] = nums[right];
			else
				power[write] = -1;
			write++;
		}
		right++;
	}
	return (power);
}
