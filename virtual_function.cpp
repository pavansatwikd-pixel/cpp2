#include<iostream>
using namespace std;
class base 
{
public:
    virtual void print() 
	{
        cout << "print() of base class" << endl;
    }
};
class derived : public base 
{
public:
    void print() override 
	{
        cout << "print() of the derived class" << endl;
    }
};
int main() 
{
    base b, *bptr;
    derived d;  // Corrected: lowercase 'derived' and initialized object
    bptr = &b;
    bptr->print();  // Calls base::print()
    bptr = &d;
    bptr->print();  // Calls derived::print() due to virtual dispatch
    return 0;
}
