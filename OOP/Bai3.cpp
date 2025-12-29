#include<iostream> 

using namespace std;

class String {
private:
    string chuoi;
    int chieuDai;

public:
    String() {
        chuoi = "";
        chieuDai = 0;
    }

    String(string s) {
        chuoi = s;
        chieuDai = s.length();
    }

    void nhap() {
        cout << "Nhap chuoi: ";
        getline(cin, chuoi);
        chieuDai = chuoi.length();
    }

    void hienThi() const {
        cout << "Chuoi: " << chuoi << endl;
        cout << "Chieu dai: " << chieuDai << endl;
    }

    char character(int i) const {
        if (i < 0 || i >= chieuDai) {
            cout << "Vi tri khong hop le!" << endl;
            return '\0';
        }
        return chuoi[i];
    }
};
