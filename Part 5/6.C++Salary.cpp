#include<iostream>
using namespace std;
class employee{
	public:
		employee()
		{
			int leave,salary;
			cout<<"Enter Salary : ";
			cin>>salary;
			cout<<"How Many days have you taken leave : ";
			cin>>leave;
			int deduction=leave*200;
			int final_salary=salary-deduction;
			
			cout<<final_salary;
		}
	
	
};
int main()
{
	employee e1;
}
