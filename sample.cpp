#include<iostream>
using namespace std;
class sample
{
	public:
		static int x;
		public:
			void show()
			{
				cout<<x;           //::->scope resolution operator
			}
};
int sample::x;
int main()
{
	sample s;
	s.show();
	cout<<sample::x;
	return 0;
}
