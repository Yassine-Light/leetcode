void	moveZeroes(int *nums, int numsSize)
{
	int	slow;
	int	fast;
	int	tmp;

	slow = 0;
	fast = 0;
	while (fast < numsSize)
	{
		if (nums[fast] != 0)
		{
			tmp = nums[slow];
			nums[slow] = nums[fast];
			nums[fast] = tmp;
			slow++;
		}
		fast++;
	}
}
