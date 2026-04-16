// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "iterate.h"
#include "array.h"

void print_chars(void)
{
	unsigned char *char_ptr=(unsigned char*) &v;
	unsigned int i;
	size_t dim= sizeof(v)/sizeof((*char_ptr));

	for(i=0; i<dim; i++)
	{
		printf("%p -> 0x%x\n", char_ptr, *char_ptr);
		char_ptr++;
	}

	printf("-------------------------------\n");
}

void print_shorts(void)
{
	unsigned short *short_ptr=(unsigned short*) &v;
	unsigned int i;
	size_t dim= sizeof(v)/sizeof((*short_ptr));
	
	for(i=0; i<dim; i++)
	{
		printf("%p -> 0x%x\n", short_ptr, *short_ptr);
		short_ptr++;
	}
	

	printf("-------------------------------\n");
}

void print_ints(void)
{
	unsigned int *int_ptr=(unsigned int*)&v;
	unsigned int i;
	size_t dim= sizeof(v)/sizeof((*int_ptr));

	for(i=0; i<dim; i++)
	{
		printf("%p -> 0x%x\n", int_ptr, *int_ptr);
		int_ptr++;
	}
	

	printf("-------------------------------\n");
}

void print_long_longs(void)
{
	unsigned long long *long_long_ptr=(unsigned long long*)&v;
	unsigned long long i;
	size_t dim = sizeof(v)/sizeof((*long_long_ptr));

	for(i=0; i<dim; i++)
	{
		printf("%p -> 0x%llx\n", long_long_ptr, *long_long_ptr);
		long_long_ptr++;
	}
	

	printf("-------------------------------\n");
}
