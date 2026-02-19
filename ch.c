#include<iostream>
using namespace std;
class abc;
class xyz{
	int x;
	public:
		void getdata(int a)
		{
			x=a;
		}
		void showdata()
		{
			cout<<"x="<<x<<"\n";
		}
		friend void greater(xyz &,abc &);
};
class abc{
	int y;
	public:
		void getdata1(int b)
		{
			y=b;
		}
		void showdata1()
		{
			cout<<"y="<<y<<"\n";
		}
		friend void greater(xyz &,abc &);
};
void greater(xyz &x,abc &y){
     if(x>y)
	{
		cout<<"x is greater"<<"\n";
	}
	else
	{
		cout<<"y is greater"<<"\n";
	}
}
int main(){
	xyz x1;
	x1.getdata(5);
	abc a1;
	a1.getdata1(6);
	x1.showdata();
	a1.showdata1();
	greater(x,y);
	return 0;
}
