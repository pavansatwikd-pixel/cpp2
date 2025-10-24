#include<iostream>
using namespace std;
class sample
{
	static int x;
	public:
		static void show()
		{
			cout<<"x="<<x;
		}
};
int sample::x=87;
int main()
{
	sample::show();
		return 0;
}
