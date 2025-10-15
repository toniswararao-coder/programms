#include<iostream>
using namespace std;
class person{
	
	public:
		void speak(){
		
		cout<<"person speaks"<<endl;}
};
class Student

{

	
	public:
		void study()
		{
			cout<<"student is studying"<<endl;
			
		}
};
class Employee{
	public:
		void work()
		{
			cout<<"employee is working"<<endl;
		}
};
class Working student:public Student,public Employee{
	void balance(){
		cout<<"working student balances work and study"<<endl;
		
	}
};
int main()
{
	cout<<"\n===hybrid inheritance==="<<endl;
	Working student objWorking student();
	objWorking student.display Employee();
	objWorking student.display Working Student();
}

















