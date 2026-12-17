int	maxArea(int *height, int heightSize)
{
	int	i;
	int	j;
	int	containerSize;
	int	silo;
	int	min;

	i = 0;
	j = heightSize - 1;
	silo = 0;
	while (i < j)
	{
		if (height[i] < height[j])
			min = height[i];
		else
			min = height[j];
		containerSize = min * (j - i);
		if (height[i] < height[j])
			i++;
		else
			j--;
		if (silo < containerSize)
			silo = containerSize;
	}
	return (silo);
}
