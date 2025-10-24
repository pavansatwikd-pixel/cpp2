#include<iostream>
using namespace std;
class Base 
{
public:
    void print() 
	{
        cout << "show() of base class" << endl;
    }
};
class Derived : public Base 
{
public:
    void show() 
	{
        cout << "print() of derived class" << endl;
    }
};
int main() 
{
    Derived d;
    Derived *dptr;
    dptr = &d;
    dptr->show();
    dptr->print();
    return 0;
}
