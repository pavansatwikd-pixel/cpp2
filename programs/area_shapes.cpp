#include<iostream>
using namespace std;
class Areas 
{
public:
    void area(int x) 
	{
        cout << "Area of square = " << x * x << endl;
    }

    void area(float a) 
	{
        cout << "Area of circle = " << 3.14f * a * a << endl;
    }

    void area(int a, int b) 
	{
        cout << "Area of rectangle = " << a * b << endl;
    }

    void area(int b, float h) 
	{
        cout << "Area of triangle = " << 0.5f * b * h << endl;
    }
};
int main() 
{
    Areas A;
    A.area(5);          // square
    A.area(4.6f);       // circle
    A.area(5, 10);      // rectangle
    A.area(7, 8.0f);    // triangle
    return 0;
}

