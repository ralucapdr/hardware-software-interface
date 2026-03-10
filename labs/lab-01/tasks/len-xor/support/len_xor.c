// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "len_xor.h"

int my_strlen(const char *str)
{
	int res=0;
	for( ; *str!='\0'; str++)
		res++;
	
	return res;
}

void equality_check(const char *str)
{
	int n, i;
	char c1, c2;
	n = my_strlen(str);
	for(i=0; i<n; i++)
	{
		c1=*(str+i);
		if(i+(1<<i) > n)
			c2=*(str+(i+(1<<i))%n);
		else
			c2=*(str+(i+(1<<i));
	if(
}

