#include<iostream>
using namespace std;
class sample
{
	public:
		void show()
		{
			cout<<"Function with no parameters"<<endl;
		}
		void show(int i)
		{
			cout<<"integer value="<<i<<endl;
		}
		void show(float f)
		{
			cout<<"float value="<<f<<endl;
		}
		void show(double d)
		{
			cout<<"double value="<<d<<endl;
		}
			void show(char c)
		{
			cout<<"character value="<<c<<endl;
		}
			void show(string s)
		{
			cout<<"string value="<<s<<endl;
		}
};
int main()
{
	sample s;
	s.show();
	s.show(30);
	s.show(9.5f);
	s.show(6.8);
	s.show('h');
	s.show("c++");
	return 0;
}
