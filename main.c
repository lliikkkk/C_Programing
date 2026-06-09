#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
	int x;
	int mask = 1;
	srand(time(0));
	x = rand();
	printf("%d\n",x);
	int t = x;
	while(t >= 10){
		t/=10;
		mask*=10;
	}
	while(mask > 0){
		printf("%d",x/mask);
		if(mask >=10) printf(" ");
		x = x%mask;
		mask/=10;
	}
	printf("\n");
	return 0;
}

