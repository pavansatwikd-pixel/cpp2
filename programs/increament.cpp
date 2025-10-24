#include<iostream>
using namespace std;
class unary
{
	public:
	int x,y,z;
	void get()
	{
		x = 10;
		y = 24;
		z = 26;
	}
	void show()
	{
		cout <<"x="<<x<<endl;
		cout <<"y="<<y<<endl;
		cout <<"z="<<z;
	}
	void operator ++()
	{
		x=++x;
		y=++y;
		z=++z;
	}
};
int main()
{
	unary u;
	u.get();
	++u;
	u.show();
}
