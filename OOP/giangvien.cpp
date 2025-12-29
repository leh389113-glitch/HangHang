#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const float GIO_BAI_BAO = 20.0;
const float HE_SO_NGHIEN_CUU = 1.5;

class GiangVien {
public:
    string maSo;
    string hoTen;
    float gioNC;
    static int count;

    GiangVien() {
        maSo = ""; hoTen = ""; gioNC = 0;
        count++;
    }

    virtual ~GiangVien() {
        count--;
    }

    static void inTongSo() {
        cout << "Tong so doi tuong: " << count << endl;
    }

    virtual void nhap() {
        cout << "Nhap Ma so: "; cin >> maSo; cin.ignore();
        cout << "Nhap Ho ten: "; getline(cin, hoTen);
    }

    virtual void in() {
        cout << left << setw(10) << maSo 
             << setw(25) << hoTen 
             << setw(15) << gioNC 
             << endl;
    }

    bool operator>(const GiangVien &gv) {
        return gioNC > gv.gioNC;
    }
};
int GiangVien::count = 0;

class GvCoHuu : public GiangVien {
private:
    int soBaiBao;
    float huongDanNC;
public:
    void nhap() override {
        GiangVien::nhap();
        cout << "Nhap so bai bao: "; cin >> soBaiBao;
        cout << "Nhap so gio huong dan NC: "; cin >> huongDanNC;
        gioNC = soBaiBao * GIO_BAI_BAO + huongDanNC * HE_SO_NGHIEN_CUU;
    }
};

class GvKiemGiang : public GiangVien {
private:
    int soBaiBao;
    float gioKiemGiang;
public:
    void nhap() override {
        GiangVien::nhap();
        cout << "Nhap so bai bao: "; cin >> soBaiBao;
        cout << "Nhap so gio kiem giang: "; cin >> gioKiemGiang;
        gioNC = soBaiBao * GIO_BAI_BAO + gioKiemGiang;
    }
};

void sapxep(GiangVien* ds[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*ds[j] > *ds[i]) {
                swap(ds[i], ds[j]);
            }
        }
    }
}

int main() {
    GiangVien* ds[100];
    int n = 0;

    char tiep = 'c';
    while (tiep == 'c' && n < 100) {
        int loai;
        cout << "\nChon loai (1-Co huu, 2-Kiem giang): ";
        cin >> loai;

        if (loai == 1) ds[n] = new GvCoHuu();
        else ds[n] = new GvKiemGiang();

        ds[n]->nhap();
        n++;

        cout << "Nhap tiep khong (c: tiep): "; cin >> tiep;
    }

    cout << "\n=== DANH SACH VUA NHAP ===\n";
    GiangVien::inTongSo();
    cout << left << setw(5) << "STT" << setw(10) << "Ma so" 
         << setw(25) << "Ho ten" << setw(15) << "Gio NC" << endl;
    cout << string(60, '-') << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i + 1;
        ds[i]->in();
    }

    sapxep(ds, n);

    cout << "\n=== DANH SACH GIAM DAN THEO GIO NC ===\n";
    cout << left << setw(5) << "STT" << setw(10) << "Ma so" 
         << setw(25) << "Ho ten" << setw(15) << "Gio NC" << endl;
    cout << string(60, '-') << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i + 1;
        ds[i]->in();
    }

    for (int i = 0; i < n; i++) {
        delete ds[i];
    }

    return 0;
}