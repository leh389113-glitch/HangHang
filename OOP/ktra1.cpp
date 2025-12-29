#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class DoiTuong {
private:
    int a, b;

public:
    // a. Constructor
    DoiTuong(int x = 0, int y = 0) {
        a = x;
        b = y;
    }

    // a. Nhập dữ liệu
    void nhap() {
        cout << "Nhap a: ";
        cin >> a;
        cout << "Nhap b: ";
        cin >> b;
    }

    // a. Xuất dữ liệu
    void xuat() const {
        cout << "(" << a << ", " << b << ")";
    }

    // Getter để dùng lại ở ngoài
    int getA() const { return a; }
    int getB() const { return b; }

    // b. Hàm chuyển a sang cơ số b
    string doiCoSo() {
        if (b < 2 || b > 36) return "Co so khong hop le!";

        int x = a;
        bool am = false;
        if (x == 0) return "0";
        if (x < 0) { am = true; x = -x; }

        string kq = "";
        string cs = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";

        while (x > 0) {
            kq = cs[x % b] + kq;
            x /= b;
        }

        if (am) kq = "-" + kq;
        return kq;
    }

    // c. Toán tử so sánh >
    bool operator>(const DoiTuong& other) {
        return (a * b) > (other.a * other.b);
    }
};

// Kiểm tra đã tăng theo b chưa
bool daTangTheoB(DoiTuong ds[], int n) {
    for (int i = 0; i < n - 1; i++)
        if (ds[i].getB() > ds[i+1].getB())
            return false;
    return true;
}

int main() {
    int n;
    cout << "Nhap so doi tuong n (n <= 100): ";
    cin >> n;

    DoiTuong ds[100];

    // d. Nhập n đối tượng
    cout << "\n--- NHAP DANH SACH ---\n";
    for (int i = 0; i < n; i++) {
        cout << "Doi tuong " << i+1 << ":\n";
        ds[i].nhap();
    }

    // d. Xuất n đối tượng
    cout << "\n--- DANH SACH VUA NHAP ---\n";
    for (int i = 0; i < n; i++) {
        cout << i+1 << ": ";
        ds[i].xuat();
        cout << "\n";
    }

    // e. Kiểm tra tăng theo b chưa → nếu chưa thì sắp xếp
    if (daTangTheoB(ds, n))
        cout << "\nDanh sach da duoc sap xep tang dan theo b.\n";
    else {
        cout << "\nDanh sach CHUA tang theo b. Dang sap xep...\n";
        sort(ds, ds + n, [](DoiTuong &x, DoiTuong &y){
            return x.getB() < y.getB();
        });
    }

    // In lại danh sách sau khi sắp
    cout << "\n--- DANH SACH SAU KHI SAP ---\n";
    for (int i = 0; i < n; i++) {
        cout << i+1 << ": ";
        ds[i].xuat();
        cout << "\n";
    }

    // Ví dụ minh họa đổi cơ số
    cout << "\n--- KIEM TRA DOI CO SO ---\n";
    cout << "Doi tuong 1, so a = " << ds[0].getA() 
         << " theo co so " << ds[0].getB()
         << " = " << ds[0].doiCoSo() << "\n";

    return 0;
}