int	*sortArrayByParity(int *nums, int numsSize, int *returnSize)
{
	int	slow;
	int	fast;
	int	tmp;

	slow = 0;
	fast = numsSize - 1;
	while (slow < fast)
	{
		if (nums[slow] % 2 == 0)
		{
			slow++;
		}
		else
		{
			tmp = nums[slow];
			nums[slow] = nums[fast];
			nums[fast] = tmp;
			fast--;
		}
	}
	*returnSize = numsSize;
	return (nums);
}
