#include<iostream>
using namespace std;
class data{
	public:
		void print(int i){
			cout<<"Printing int : "<<i<<endl;
		}
		void print(float f,float a){
			cout<<"Printing 1st float :"<<f<<endl;
			cout<<"Printing 2nd float :"<<a<<endl;
		}
		void print(string s){
			cout<<"Printing Character :"<<s<<endl;
		}
};
  class bike{
  	public:
  		void print(int price, int year){
  			cout<<"Price :"<<price<<endl;
  			cout<<"Year :"<<year<<endl;
  		}
  		void print(string g){
  			cout<<"Printing Characters :"<<g<<endl;
		  }
  };
  int main(){
  data d;
  bike b;
  d.print(5);
  d.print(10.43,20.67);
  b.print("BatMan");
  b.print(500000,2020);
  return 0;
}
  

