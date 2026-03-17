// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "vector_max.h"

int vector_max(int *v, int len)
{
	int max;
	unsigned int i;

	i=0; // 1 3 2 4 5

start:
	max=v[i];
start2:
	i++;

	if(i>=len)
		goto start3;

	if(v[i]>=max)
		goto start;
	else
		goto start2;

start3:
	return max;
	return -1;
}
