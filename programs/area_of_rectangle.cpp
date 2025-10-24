#include<iostream>
using namespace std;
class rectangle
{
   private:
   	int length,breadth;
   	public:
   		void get()
   		{
   		   	cin>>length>>breadth;	
		} 
		
   		void show()
		   {
	            cout<<length*breadth;
		   }	
};
int main()
{
	rectangle r;
	r.get();
	r.show();
	return 0;
}

