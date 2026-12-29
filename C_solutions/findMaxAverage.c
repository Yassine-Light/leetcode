double	findMaxAverage(int *nums, int numsSize, int k)
{
	int		left;
	int		right;
	double	max;
	double	sum;

	left = 0;
	right = 0;
	max = INT_MIN;
	sum = 0;
	while (right < numsSize)
	{
		while (right < numsSize && right - left < k)
			sum += nums[right++];
		if (sum > max)
			max = sum;
		sum -= nums[left++];
	}
	return (max / k);
}
