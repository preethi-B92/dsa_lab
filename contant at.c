#include<stdio.h>
int main()
{
	int a=10;
	int*p;
	p=&a;
	printf("value of a=%d\n",a);
	printf("address of a=%p\n",&a);
	printf("value of p=%p\n",p);
	printf("value at address p=%d",*p);
	return 0;

	
}
