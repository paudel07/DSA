#include<stdio.h>
int gcd(int x, int y)
{
	if (x==0)
	{
		return y;
	}
	else if(y==0)
	{
		return x;
	}
	return gcd(y,x%y);
}

int main()
{
	int a,b;
	printf("\n enter the two gcd number:");
	scanf("%d%d",&a,&b);
	printf("\n the gcd number is %d",gcd(a,b));
	return 0;
}
