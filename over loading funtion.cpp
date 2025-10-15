#include<iostream>
using namespace std;
inline int add(int a,int b){
	return a+b;
}
inline double add(double a,double b){
	return a+b;
	}
	inline int add(int a,int b,int c){
		return a+b+c;
	}
	int main()
	{
		cout <<"add(2,3)="<<add(5,10)<<endl;
		cout <<"add(4.6,8.9)="<<add(4.6,8.9)<<endl;
		cout <<"add(2,4,6)="<<add(2,4,6)<<endl;
		return 0;
		 
	}
