#include <stdio.h>
int f1()
{
	const int x =10;
	x= x+1;
	printf("O valor de x: %i\n",x);
	return 0;
}
int main()
{
	f1();
	f1();
	f1();
	return 0;
}