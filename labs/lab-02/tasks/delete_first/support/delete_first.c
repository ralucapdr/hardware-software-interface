// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "delete_first.h"

char *delete_first(char *s, char *pattern)
{

	char *t=strstr(s, pattern);
	
	if(!t)
		return strdup(s);
	
	int n1, n2;
	n1 = t-s;
	n2 = strlen(pattern);
	char *rez = malloc(strlen(s) + 1 - n2);
	if(rez == NULL)
		exit(1);
	strncpy(rez, s, n1);
	strcpy(rez+n1,t+n2);

	return rez;
}
