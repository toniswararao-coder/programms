#include<stdio.h>
int main ()
{
	int a,b;
	char ch;
	printf ("enter two number");
	scanf ("%d%d",&a,&b);
	printf ("enter operation");
	scanf("%c",&ch);
	switch (ch)
	{
		case'+': printf ("%d+%d=%d\n",a,b,a+b);
		break;
		case'-': printf ("%d-%d=%d\n",a,b,a-b);
		break;
		case'*': printf ("%d*%d=%d\n",a,b,a*b);
		break;
		case'/':if(b==0)
		printf("division by zero is not possible\n");
        else 
		 printf ("%d/%d=%d\n",a,b,a/b);
		break;
		case '%':if (b==0)
		printf(" modular division by zero is not possible\n");
		else
		printf  ("%d%%%d=%d\n",a,b,a%b);
		default:printf("invalid operation");
	}
	return 0;
}
		
		 
	

