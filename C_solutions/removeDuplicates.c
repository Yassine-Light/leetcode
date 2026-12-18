int	removeDuplicates(int *nums, int numsSize)
{
	int	slow;
	int	fast;

	slow = 0;
	fast = 1;
	while (fast < numsSize)
	{
		if (nums[slow] == nums[fast])
			fast++;
		else
		{
			slow++;
			nums[slow] = nums[fast];
			fast++;
		}
	}
	return (slow + 1);
}
