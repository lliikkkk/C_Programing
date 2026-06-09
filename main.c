#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
	int x;
	srand(time(0));
	x = rand();
	x = x % 100;
	printf("%d",x);
	return 0;
}
