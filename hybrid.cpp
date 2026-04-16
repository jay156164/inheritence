#include<iostream>
using namespace std;

class A {
protected:
    int a;

public:
    void setdataA() {
        cout << "Enter value of A: ";
        cin >> a;
    }

    void getdataA() {
        cout << "Value of A: " << a << endl;
    }
};

class B : public A {
protected:
    int b;

public:
    void setdataB() {
        cout << "Enter value of B: ";
        cin >> b;
    }

    void getdataB() {
        cout << "Value of B: " << b << endl;
    }
};

class C : public A {
protected:
    int c;

public:
    void setdataC() {
        cout << "Enter value of C: ";
        cin >> c;
    }

    void getdataC() {
        cout << "Value of C: " << c << endl;
    }
};

class D : public B, public C {
public:
    void sum() {
        cout << "Sum = " << B::a + b + c << endl;
    }
};

int main() {
    D d1;

    d1.B :: setdataA(); 
    d1.setdataB();
    d1.setdataC();

    d1. B :: getdataA();   
    d1.getdataB();
    d1.getdataC();

    d1.sum();

    return 0;
}