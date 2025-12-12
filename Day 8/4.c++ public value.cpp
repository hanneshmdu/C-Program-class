#include<iostream>
using namespace std;
class demo
{
	public:
		void display()
		{
			int number,square;
			cout<<"Enter Number : ";
			cin>>number;
			square=number*number;
			cout<<square;
		}
};
int main()
{
	demo d;
	d.display();
}
