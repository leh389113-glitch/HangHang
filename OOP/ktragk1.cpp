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
    sinhvien* next;
    sinhvien() { msv=""; hoten=""; dtb=0; ts++; next=nullptr; }
    ~sinhvien() { ts--; }
    static void ints() { cout << "Tong so sinh vien: " << ts << endl; }
    void nhap() {
        cout << "Nhap msv: "; cin >> msv; cin.ignore();
        cout << "Nhap ho ten: "; getline(cin, hoten);
        cout << "Nhap diem trung binh: "; cin >> dtb;
    }
    void in() {
        cout << setw(10) << msv 
             << setw(25) << hoten 
             << setw(10) << dtb 
             << endl;
    }
    bool operator<(const sinhvien &sv) { return dtb < sv.dtb; }
};
int sinhvien::ts = 0;

class hoctructiep : virtual public sinhvien {
private:
    float danhgia, kiemtra, thi;
public:
    void nhap() {
        cout << "Nhap MSV: "; cin >> msv; cin.ignore();
        cout << "Nhap Ho Ten: "; getline(cin, hoten);
        cout << "Nhap diem Danh Gia: "; cin >> danhgia;
        cout << "Nhap diem Kiem Tra: "; cin >> kiemtra;
        cout << "Nhap diem Thi: "; cin >> thi;
        dtb = 0.1*danhgia + 0.4*kiemtra + 0.5*thi;
    }
    void in() {
        cout << setw(10) << msv 
             << setw(25) << hoten 
             << setw(10) << dtb 
             << endl;
    }
};

class hoctructuyen : virtual public sinhvien {
private:
    float baitaplon, thuyettrinh;
public:
    void nhap() {
        cout << "Nhap MSV: "; cin >> msv; cin.ignore();
        cout << "Nhap Ho Ten: "; getline(cin, hoten);
        cout << "Nhap diem Bai Tap Lon: "; cin >> baitaplon;
        cout << "Nhap diem Thuyet Trinh: "; cin >> thuyettrinh;
        dtb = 0.5*baitaplon + 0.5*thuyettrinh;
    }
    void in() {
        cout << setw(10) << msv 
             << setw(25) << hoten 
             << setw(10) << dtb 
             << endl;
    }
};

void sapxep(sinhvien* &dau) {
    if(dau == nullptr) return;
    bool swapped;
    sinhvien *ptr1;
    sinhvien *lptr = nullptr;
    do {
        swapped = false;
        ptr1 = dau;
        while(ptr1->next != lptr) {
            if(ptr1->dtb < ptr1->next->dtb) {
                swap(ptr1->msv, ptr1->next->msv);
                swap(ptr1->hoten, ptr1->next->hoten);
                swap(ptr1->dtb, ptr1->next->dtb);
                swapped = true;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while(swapped);
}

int main() {
    sinhvien::ints();
    sinhvien *dau=NULL, *cuoi=NULL;
    char tiep = 'c';
    while(tiep == 'c') {
        int loai;
        sinhvien* node = nullptr;
        cout << "\nNhap loai sinh vien (1-Hoc truc tiep, 2-Hoc truc tuyen): ";
        cin >> loai;
        if(loai == 1) node = new hoctructiep();
        else node = new hoctructuyen();
        node->nhap();
        node->next = nullptr;
        if(dau == nullptr) dau = cuoi = node;
        else { cuoi->next = node; cuoi = node; }
        cout << "Co nhap tiep khong (c: tiep): "; cin >> tiep;
    }

    cout << "\nDanh sach sinh vien vua nhap:\n";
    cout << setw(5) << "STT" 
         << setw(10) << "Ma SV" 
         << setw(25) << "Ho va ten" 
         << setw(10) << "Diem TB" << endl;
    cout << string(55, '=') << endl;

    sinhvien *dem = dau;
    int stt = 1;
    while(dem != NULL) {
        cout << setw(5) << stt;
        dem->in();
        dem = dem->next;
        stt++;
    }
    sinhvien::ints();

    sapxep(dau);
    cout << "\nDanh sach sinh vien sau khi sap xep theo diem TB giam dan:\n";
    cout << setw(5) << "STT" 
         << setw(10) << "Ma SV" 
         << setw(25) << "Ho va ten" 
         << setw(10) << "Diem TB" << endl;
    cout << string(55, '=') << endl;

    dem = dau;
    stt = 1;
    while(dem != NULL) {
        cout << setw(5) << stt;
        dem->in();
        dem = dem->next;
        stt++;
    }
    sinhvien::ints();

    return 0;
}