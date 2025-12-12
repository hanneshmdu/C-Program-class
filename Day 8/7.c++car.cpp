#include<iostream>
using namespace std;
class car{
	public:
		string brand;
		string model;
		int year;
		car(string x,string y,int z){
			brand=x;
			model=y;
			year=z;
		}
};
int main(){
	car carObj1("Rolls Royce"," Ghost ", 2023);
	car carObj2("\nToyota "," Supra ", 1995);
	cout<<carObj1.brand<<""<<carObj1.model<<""<<carObj1.year;
	cout<<carObj2.brand<<""<<carObj2.model<<""<<carObj2.year;
	return 0;
}
