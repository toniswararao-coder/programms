#include<stdio.h>
int main ()
{
	int a,b,c,d;
	printf ("enter a,b,c,d, values");
	scanf ("%d%d%d%d",&a,&b,&c,&d);
	printf ("bitwise AND =%d/n",(a<c)&(d!=b));
	printf("bitewise OR =%d/n",(a>d)|(a==b));
	return 0;
}
