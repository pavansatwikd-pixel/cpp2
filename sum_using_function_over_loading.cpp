#include<iostream>
using namespace std;
class sum
{
	public:
			void add(int x,int y)
		{
			cout<<"Integer addition="<<x+y<<endl;
		}
		void add(float x,float y)
		{
			cout<<"float point addition="<<x+y<<endl;
		}
		void add(double x,double y)
		{
			cout<<"double addition="<<x+y<<endl;
		}
		void add(int x, float y)
		{
			cout<<"mixed addition="<<x+y<<endl;
        }
};
int main()
{
	sum s;
	s.add(10,50);
	s.add(3.4f,5.8f);
	s.add(4.6,3.6);
	s.add(25,6.9f);
	return 0;
}
