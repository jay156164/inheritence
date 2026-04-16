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
	

};
 class C : public B{
	protected :
	int c;
	public :
	void setdataC(){
		cout<<"Enter the value of C :- ";
		cin>>c;
	}
	void getdataC(){
		cout<<endl<<"The value of C :- "<< c<<endl;
	}
	
	void sum (){
		
		cout<<endl<<"the sum of the numbers :- "<< a+b+c;
		
	}	
};

int main(){
	
	C c1;
	c1.setdataA();
	c1.setdataB();
	c1.setdataC();

		
	c1.getdataA();
	c1.getdataB();
	c1.getdataC();
	
	c1.sum();
	
}