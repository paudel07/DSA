#include<stdio.h>
int fab( int n)
{
	if (n==0)
	{
		return 0;
	}
	else if (n==0)
	{
		return 1;
	}
	return fab(n-1)+fab(n-2);
}

int main()
{
	int a;
	printf("\n enter the fabbiconic number:");
	scanf("%d",&a);
	printf("the fabannoci number is %d",fab(a));
	return 0;
}
