#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class sinhvien {
public:
    string msv;
    string hoten;
    float dtb;
    static int ts;

    sinhvien() {
        msv = ""; hoten = ""; dtb = 0; ts++;
    }

    virtual ~sinhvien() {
        ts--;
    }

    static void ints() {
        cout << "Tong so sinh vien: " << ts << endl;
    }

    virtual void nhap() {
        cout << "Nhap msv: "; cin >> msv; cin.ignore();
        cout << "Nhap ho ten: "; getline(cin, hoten);
    }

    virtual void in() {
        cout << left << setw(10) << msv 
             << setw(25) << hoten 
             << setw(10) << dtb 
             << endl;
    }

    bool operator<(const sinhvien &sv) {
        return dtb < sv.dtb;
    }
};
int sinhvien::ts = 0;

class hoctructiep : public sinhvien {
private:
    float danhgia, kiemtra, thi;
public:
    void nhap()  {
        sinhvien::nhap();
        cout << "Nhap diem Danh Gia: "; cin >> danhgia;
        cout << "Nhap diem Kiem Tra: "; cin >> kiemtra;
        cout << "Nhap diem Thi: "; cin >> thi;
        dtb = 0.1 * danhgia + 0.4 * kiemtra + 0.5 * thi;
    }
};

class hoctructuyen : public sinhvien {
private:
    float baitaplon, thuyettrinh;
public:
    void nhap()  {
        sinhvien::nhap();
        cout << "Nhap diem Bai Tap Lon: "; cin >> baitaplon;
        cout << "Nhap diem Thuyet Trinh: "; cin >> thuyettrinh;
        dtb = 0.5 * baitaplon + 0.5 * thuyettrinh;
    }
};

void sapxep(sinhvien* ds[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*ds[i] < *ds[j]) {
                swap(ds[i], ds[j]);
            }
        }
    }
}

int main() {
    sinhvien* ds[100];
    int n = 0;

    sinhvien::ints();

    char tiep = 'c';
    while (tiep == 'c' && n < 100) {
        int loai;
        cout << "\nNhap loai sinh vien (1-Hoc truc tiep, 2-Hoc truc tuyen): ";
        cin >> loai;

        if (loai == 1) ds[n] = new hoctructiep();
        else ds[n] = new hoctructuyen();

        ds[n]->nhap();
        n++;

        cout << "Co nhap tiep khong (c: tiep): "; cin >> tiep;
    }

    cout << "\nDanh sach sinh vien vua nhap:\n";
    cout << left << setw(5) << "STT" 
         << setw(10) << "Ma SV" 
         << setw(25) << "Ho va ten" 
         << setw(10) << "Diem TB" << endl;
    cout << string(55, '=') << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i + 1;
        ds[i]->in();
    }
    sinhvien::ints();

    sapxep(ds, n);

    cout << "\nDanh sach sinh vien sau khi sap xep theo diem TB giam dan:\n";
    cout << left << setw(5) << "STT" 
         << setw(10) << "Ma SV" 
         << setw(25) << "Ho va ten" 
         << setw(10) << "Diem TB" << endl;
    cout << string(55, '=') << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i + 1;
        ds[i]->in();
    }
    sinhvien::ints();

    for (int i = 0; i < n; i++) {
        delete ds[i];
    }

    return 0;
}