#include <iostream>
#include <iomanip>
using namespace std;
//Cau 1
class NGUOI
{
	private:
		char hoten[25];
	protected:
		char manv[5];
		float luong;
		static int tsnv;
	public:
		NGUOI(){}
		~NGUOI(){}
		void nhap()
		{
			cout<<endl<<"Nhap ma nhan vien (bc: bien che, hd: hop dong)";
			cin.ignore(); cin.get(manv, 5);
			cout<<endl<<"Nhap ho ten nhan vien: "; 
			cin.ignore(); cin.get(hoten, 25);
			tsnv++;
		}
		void in()
		{
			cout<<endl<<setw(6)<<manv<<setw(25)<<hoten<<setw(12)<<setprecision(2)<<fixed<<luong;
		}
		friend operator >(NGUOI p1, NGUOI p2)
		{
			return p1.luong>p2.luong?TRUE:FALSE;
		}
};
int NGUOI::tsnv = 0;
//Cau 2
class BIENCHE: virtual public NGUOI
{
	private:
		float hsl, phucap;
	public:
		void nhap_bc()
		{
			cout<<endl<<"Nhap he so luong: "; cin>>hsl;
			cout<<endl<<"Nhap phu cap: "; cin>>phucap;
			luong = hsl*1490000 + phucap;
		}
};
class HOPDONG: virtual public NGUOI
{
	private:
		float ngaycong, hsvg;
	public:
		void nhap_hd()
		{
			cout<<endl<<"Nhap so ngay cong: "; cin>>ngaycong;
			cout<<endl<<"Nhap he so vuot gio: "; cin>>hsvg;
			luong = ngaycong<25? ngaycong*300000: (24+(ngaycong-24)*hsvg)*300000;
		 } 
};
class NHANVIEN: public BIENCHE, public HOPDONG
{
	public:
		void nhap_nv()
		{
			nhap();
			if(manv[0] == 'b')
				nhap_bc();
			else
				nhap_hd();
		}
		float getluong()
		{
			return luong;
		}
};
int main()
{
	int n;
//Cau 3
//Danh sach dong/tinh
	cout<<endl<<"Nhap vao so nhan vien: "; cin>>n;
	NHANVIEN nv[n];
	cout<<endl<<"Nhap danh sach nhan vien.";
	for(int i=0; i<n; i++)
		nv[i].nhap_nv();
cout<<endl<<"Danh sach nhan vien.";
	for(int i=0; i<n; i++)
		nv[i].in();
//Cau 4
	for(int i=0; i<n; i++)
		for(int j=i+1; j<n; j++)
			if(nv[i].getluong()<nv[j].getluong())
			{
				//hoanvi()
			}
	//Danh sach lien ket don.
}
