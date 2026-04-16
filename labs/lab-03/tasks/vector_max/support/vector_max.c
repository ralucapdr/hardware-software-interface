// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "vector_max.h"

int vector_max(int *v, int len)
{
	int max;
	unsigned int i;

	max = v[0];
	i=1;

loop:
	if(i==len)
		goto out;

	if(max>v[i])
		goto smaller;

	max=v[i];

smaller:
	i++;

	goto loop;

out:
	return max;
}
