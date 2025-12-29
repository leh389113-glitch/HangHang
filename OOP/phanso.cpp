#include <iostream>
using namespace std;

class PHANSO{
	private :
		int ts, ms;
	public :
		phanso(){
		}
		phanso(int t, int m){
			ts = t; ms = m;
		}
		int getts(){
				return(ts);
		}
		int getms(){
				return (ms);
		}
		void nhap(){ // nhap phan so 
				char ch;
				cin>>ts>>ch>>ms;
		}
		void in(){
				cout<<ts<<"/"<<ms;
		}
		phanso operator+(phanso);
		phanso operator-(phanso);
		friend phanso operator*(phanso, phanso);
		phanso operator/(phanso);
		bool operator>(phanso p2);
		bool operator<(phanso p2);
		bool operator==(phanso p2);
};
// So sánh lớn hơn
bool phanso::operator>(phanso p2){
		return(float(this->ts)/this->ms>float(p2.ts)/p2.ms);
}
// So sánh nhỏ hơn
bool phanso::operator<(phanso p2){
		return(float(this->ts)/this->ms<float(p2.ts)/p2.ms);
}
phanso phanso::operator+(phanso p2){
		phanso tg;
		tg.ts = this->ts*p2.ms + this->ms*p2.ts;
		tg.ms = this->ms*p2.ms;
		return(tg);
}
phanso operator*(phanso p1, phanso p2){
		phanso tg;
		tg.ts = p1.ts*p2.ts;
		tg.ms = p1.ts*p2.ms;
		return(tg);
}
int main(){\
		int n; 
		cout<<endl<<"Nhap so phan so: "; cin>>n;
		cout<<endl<<"Nhap day phan so::";
		phanso *p = new phanso[n];
		for(int i=0; i<n; i++){
				cout<<end1<<"Nhap phan so thu "<<i+1<<": ";
				p[i].nhap();
		}
		cout<<endl<<"Danh sach day phan so vua nhap: ";
		for (int i=0; i<n; i++){
					p[i].in(); cout<<"  ";
		}
		phanso t(0,1); //phan so tong khoi tao la phan so 0.
		phanso m(1,1); //phan so tich khoi tao la phan so 1.
		for(int i=0; i<n; i++){
				t=t+p[i];
				m=m*p[i];
		}
		cout<<endl<<"Tong cua hai phan so la:"; t.in();
		cout<<endl<<"Tich cua hai phan so la:"; m.in();
		// Sap xep phan so theo thu tu giảm dần.
		for(int i=0; i<n; i++)
				for(int j=i+1; j<n; j++)
					if(p[i]<p[j]){
							phanso tg = p[i]; p[i] = p[j]; p[j] = tg;
					}
		cout<<endl<<"Day phan so sau khi sap xep.";
		for(int i=0; i<n; i++){
				p[i].in(); cout<<" ";
		}						
};