#include <stdio.h>
#include <stdlib.h>

int run(void)
{
	int x;
	double y;
	x=15;
	y=10.5;
	printf("A test for \"<<\" calculation.");
	printf("\n");
	printf("\n\tx=%i, x<<1=%i, x<<2=%i\n",x,x<<1,x<<2);
	printf("\n\ty=%f, y<<1=Error, x<<2=Error. Calculation \"<<\" doesn't work for double variables.\n",y);
	printf("\n");
	system("pause");
	return 0;
}