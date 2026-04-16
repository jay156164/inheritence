#include<iostream>
using namespace std;


class RBI {
protected:
    int rate = 7;
};


class HDFC : public RBI {
protected:
    int amount;
    int time;

public:
    void setdataHDFC() {
        cout << "Enter the amount (HDFC): ";
        cin >> amount;
        cout << "Enter the time (HDFC): ";
        cin >> time;
    }

    void getdataHDFC() {
        cout << "Total amount to be paid (HDFC): "
             << amount + (amount * rate * time) / 100 << endl;
    }
};


class ICICI : public RBI {
protected:
    int amount;
    int time;

public:
    void setdataICICI() {
        cout << "Enter the amount (ICICI): ";
        cin >> amount;
        cout << "Enter the time (ICICI): ";
        cin >> time;
    }

    void getdataICICI() {
        cout << "Total amount to be paid (ICICI): "
             << amount + (amount * rate * time) / 100 << endl;
    }
};

int main() {
    HDFC h1;
    ICICI c1;
    
    int d;

	cout<<"Press 1 for HDFC."<<endl;
	cout<<"Press 2 for ICIC."<<endl;
	cout<<"Enter your choice :- ";
	cin>>d;
	
	switch(d){
		
	case 1 :
	    h1.setdataHDFC();
    	h1.getdataHDFC();
	
	case 2 :
		c1.setdataICICI();
    	c1.getdataICICI();
	}

    
}