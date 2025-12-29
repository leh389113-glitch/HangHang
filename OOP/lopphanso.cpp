#include <iostream>
#include <math.h> 
using namespace std;
class PHANSO{
	private:
		int t, m;
	public:
        PHANSO(){} // Để tính tổng dãy ta cần có hàm khởi tạo, là hàm tạo không tham số 
        PHANSO(int ts, int ms) { //Hàm tạo có tham số 
            t = ts; 
            m = ms;
        }

		void nhapps(); 
		void inps();
		int ucln(){ // hàm tìm ước chung lớn nhất phân số 
			int ts = abs(t), ms = abs(m);
			while(ts*ms!=0)
				if(ts>ms)
					ts %= ms;
				else
					ms %= ts;
			return(ts+ms);
		}
		void rutgon(){ // Hàm rut phan so, chia ca tu va mau cho ucln cua tu va mau 
			int uc = ucln();
            t = t/uc;
			m = m/uc;
		}
		PHANSO tong(PHANSO, PHANSO);
		PHANSO hieu(PHANSO, PHANSO);
		PHANSO tich(PHANSO, PHANSO);
		PHANSO thuong(PHANSO, PHANSO);
		int getts(){
			return t;
		}
		int getms(){
			return m;
		}
        friend PHANSO tong(PHANSO p1, PHANSO p2);
        PHANSO operator+(PHANSO p2);
        PHANSO operator-(PHANSO p2);
        PHANSO operator-();         //Toan tu đổi dấu
        PHANSO operator*(PHANSO p2);
        PHANSO operator/(PHANSO p2);
        bool operator<(PHANSO p2);
        bool operator>(PHANSO p2);
        bool operator==(PHANSO p2);
};

bool PHANSO::operator<(PHANSO p2){
    float g1 = float(this->t)/this->m;
    float g2 = (p2.t)/p2.m; 
    return(g1<g2);
}
PHANSO PHANSO::operator*(PHANSO p2){
    PHANSO p3;
    p3.t = this->t*p2.t;
    p3.m = this->m*p2.m;
    p3.rutgon();
    return(p3);
}

PHANSO PHANSO::operator-(){
    this->t = -this->t;
    return(*this);
}

PHANSO PHANSO::operator+(PHANSO p2){
    PHANSO p3;
    p3.t = this->t*p2.m + this->m*p2.t;
    p3.m = this->m*p2.m;
    p3.rutgon();
    return(p3);
}

void PHANSO::nhapps(){
	char ch;
	cin>>this->t>>ch>>this->m; //Nhập theo định dạng t/m 
}

void PHANSO::inps(){
	cout<<t<<"/"<<m;
}

PHANSO PHANSO::tong(PHANSO p1, PHANSO p2){ //ham ban 
	PHANSO p3;
	p3.t = p1.t*p2.m + p1.m*p2.t;
	p3.m = p1.m * p2.m;
	p3.rutgon();
	return(p3);
}

PHANSO tong(PHANSO p1, PHANSO p2){ //ham thanh phan lop
    PHANSO p3;
    p3.t=p1.t*p2.m + p1.m*p2.t;
    p3.m=p1.m*p2.m;
    p3.rutgon();
    return(p3);
}

int main(){
    int n;
    cout<<endl<<"Nhap so phan so: "; cin>>n;
    PHANSO *p = new PHANSO [n];
    cout<<endl<<"Nhap day phan so.";
    for(int i=0; i<n; i++) {
        cout<<endl<<"Nhap phan so thu "<<i+1<<": ";
        p[i].nhapps();    //(p+i)->nhapps;   
    }
    cout<<endl<<"Day phan so vua nhap: ";
    for(int i=0; i<n; i++){
        p[i].inps();
        cout<<" ";
    }
    // Tính tổng của dãy phân số
    PHANSO t(0,1);
    for(int i=0; i<n; i++)
        t=t+p[i];
    cout<<endl<<"Tong cua day phan so"; t.inps();

    //Tính tích của dãy phân số
    PHANSO m(1,1);
    for(int i=0; i<n; i++) 
        m = m*p[i];
    cout<<endl<<"Tich cua day phan so"; m.inps();

    //Sap xep day phan so theo thu tu giam dan
    for(int i=0; i<n; i++) {
        for(int j=j+1; j<n; j++)
            if(p[i]<p[j]) {
                PHANSO tg = p[i]; p[i] = p[j]; p[j] = tg;
            }
        }

    cout<<endl<<"Day phan so theo thu tu giam dan: ";
    for(int i=0; i<n; i++) {
        p[i].inps();
        cout<<"  ";
    }
}

/*
int main(){
	PHANSO p;
	cout<<"Nhap phan so: "; p.nhapps();
	cout<<endl<<"Phan so vua nhap: "; p.inps();
	PHANSO p2, p3;
	cout<<endl<<"Nhap phan so p2: "; p2.nhapps();
	cout<<endl<<"Phan so p2 vua nhap: "; p2.inps();
	//p3 = tong(p, p2);
    p3= p+p2;
	cout<<endl<<"Tong cua hai phan so la: "; p3.inps();
    p3=-p3;
    cout<<endl<<"Tong am:"; p3.inps();
}
    */