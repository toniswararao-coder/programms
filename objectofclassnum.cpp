#include<iostream>
using namespace std;
class C{
	public:
		int X;
		C()
		{
			cout<<"\n In C constructor";
		}
};
class A
{
	public:
		int Y;
		C c;
		A()
		{
			cout<<"\n in a constructor";
		}
		void show()
		{
			cout<<"\nX="<<na.x<<"\tY="<<y;
			
		}
};
int main()
{
	A;
	A.show();
	return0;
}
