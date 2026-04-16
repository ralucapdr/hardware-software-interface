// SPDX-License-Identifier: BSD-3-Clause

#include <stddef.h>

#include "pointers.h"

int my_strcmp(const char *s1, const char *s2)
{
	while(*s1 == *s2)
	{
		if(*s1=='\0')
			break;

		s1++;
		s2++;
		
	}

	return *(const unsigned char *)s1 - *(const unsigned char *)s2;

}

void *my_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char *d = (unsigned char *)dest;
	const unsigned char *s = (const unsigned char *)src;

	size_t i = 0;

	if(d<s)
	{
		while(i<n)
		{
			*d = *s;
			d++;
			s++;
			i++;
		}
	}else
	{
		for(size_t i=n; i>0; i--)
		{
			d[i-1] = s[i-1];
		}
	}
	

	return dest;
}

char *my_strcpy(char *dest, const char *src)
{
	char *s = dest;

	while(*src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
	}

	*dest='\0';

	return s;
}
