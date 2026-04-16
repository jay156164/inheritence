#include<iostream>
using namespace std;

class A{
	protected :
	int a;
	public :
	void setdataA(){
		cout<<"Enter the value of A :- ";
		cin>>a;
	}
	
	void getdataA(){
		
		cout<<endl<<"The value of A :- "<< a<<endl;
	}
	
};

class B : public A{
	protected :
	int b;
	public :
	void setdataB(){
		cout<<"Enter the value of B :- ";
		cin>>b;
	}
	
	void getdataB(){
		cout<<endl<<"The value of B :- "<< b<<endl;
	}
	
	void sum (){
		
		cout<<endl<<"the sum of the numbers :- "<< a+b;
		
	}
};


int main(){
	
	B b1;
	b1.setdataA();
	b1.setdataB();
		
	b1.getdataA();
	b1.getdataB();
	
	b1.sum();
	
}