int	removeDuplicates(int *nums, int numsSize)
{
	int	slow;
	int	fast;

	slow = 2;
	fast = 2;
	if (numsSize <= 2)
		return (numsSize);
	while (fast < numsSize)
	{
		if (nums[slow - 2] != nums[fast])
		{
			nums[slow] = nums[fast];
			slow++;
		}
		fast++;
	}
	return (slow);
}
