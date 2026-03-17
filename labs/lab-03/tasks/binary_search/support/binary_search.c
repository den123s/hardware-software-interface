// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "binary_search.h"

int binary_search(int *v, int len, int dest)
{
	int start = 0;
	int end = len - 1;
	int middle;

while_top:

	middle= (start + end)/2;
	
	if(v[middle]==dest)
		goto found;
	else if(v[middle] < dest)
		goto big;

	if(start==end)
		goto end;

	end=middle-1;
	goto while_top;	

big:
	start = middle + 1;
	goto while_top;

found:
	return middle;
end:
	return -1;
}
