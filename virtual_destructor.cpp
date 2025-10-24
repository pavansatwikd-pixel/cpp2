#include<iostream>
using namespace std;
class base 
{
public:
    base() 
	{
        cout << "Base class constructor is invoked" << endl;
    }
    virtual ~base() 
	{
        cout << "Base class destructor is invoked" << endl;
    }
};
class derived : public base 
{
public:
    derived() 
	{
        cout << "Derived class constructor is invoked" << endl;
    }
    ~derived() 
	{
        cout << "Derived class destructor is invoked" << endl;
    }
};
int main() 
{
    base* bptr;
    derived d;
    bptr = &d;
    delete bptr; 
    return 0;
}
