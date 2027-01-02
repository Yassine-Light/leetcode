void	sortColors(int *nums, int numsSize)
{
	int	left;
	int	right;
	int	mid;
	int	tmp;

	left = 0;
	right = numsSize - 1;
	mid = 0;
	while (mid <= right)
	{
		if (nums[mid] == 0)
		{
			tmp = nums[mid];
			nums[mid] = nums[left];
			nums[left] = tmp;
			mid++;
			left++;
		}
		else if (nums[mid] == 2)
		{
			tmp = nums[mid];
			nums[mid] = nums[right];
			nums[right] = tmp;
			right--;
		}
		else
			mid++;
	}
}
