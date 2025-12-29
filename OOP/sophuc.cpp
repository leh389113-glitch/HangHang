#include <iostream>
#include <conio.h>
using namespace std;
class sophuc
{
			float a,b;
		public:
			sophuc() {}
			sophuc(float x, float y)
			{a=x; b=y;}
            friend sophuc tong(sophuc,sophuc);
			friend void hienthi(sophuc);
};

sophuc tong(sophuc c1, sophuc c2) {
    sophuc c3;
    c3.a = c1.a + c2.a;
    c3.b = c1.b + c2.b;
    return (c3);
}

void hienthi(sophuc c)
{
	cout<<c.a<<" + "<<c.b<<"i"<<endl;
}
int main()
{
	sophuc d1 (2.1,3.4);
	sophuc d2 (1.2,2.3) ;
	sophuc d3;
	d3 = tong(d1,d2);
	cout<<"d1= ";hienthi(d1);
	cout<<"d2= ";hienthi(d2);
	cout<<"d3= ";hienthi(d3);
	getch();
}