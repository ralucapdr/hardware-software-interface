// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "find_max.h"

void *find_max(void *arr, int n, size_t element_size,
				int (*compare)(const void *, const void *))
{
	void *max= arr[n-1], i;
	for(i = 0; i < n-1; i++)
	{
		if(compare(arr[i] , max) > 0)
			max=arr[i];
	}

	return max;
}

int compare(const void *a, const void *b)
{
 	int val_a = *(int *)a;
	int val_b = *(int *)b;
	if(val_a > val_b)
		return 1;
	else
		return -1;
}
