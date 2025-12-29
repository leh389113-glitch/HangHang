#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// ----------------------------------------------------
// CÂU 1: LỚP SINH VIÊN CƠ SỞ
// ----------------------------------------------------
class SinhVien {
protected:
    string maSV, tenSV;
    float DMH;

public:
    SinhVien(string ma = "", string ten = "") {
        maSV = ma;
        tenSV = ten;
        DMH = 0;
    }

    virtual ~SinhVien() {}  // hàm hủy ảo

    virtual void nhap() {
        cout << "Nhap ma sinh vien: ";
        cin.ignore();
        getline(cin, maSV);
        cout << "Nhap ten sinh vien: ";
        getline(cin, tenSV);
    }

    virtual void tinhDiem() = 0; // hàm ảo thuần túy

    virtual void xuat() {
        cout << setw(12) << maSV
             << setw(25) << tenSV
             << setw(10) << fixed << setprecision(2) << DMH;
    }

    string getTen() { return tenSV; }
};

// ----------------------------------------------------
// CÂU 2: SINH VIÊN NIÊN CHẾ
// ----------------------------------------------------
class SV_NienChe : public SinhVien {
private:
    float CC, KT, DT;
public:
    void nhap() override {
        SinhVien::nhap();
        cout << "Nhap diem chuyen can: "; cin >> CC;
        cout << "Nhap diem kiem tra  : "; cin >> KT;
        cout << "Nhap diem thi       : "; cin >> DT;
        tinhDiem();
    }

    void tinhDiem() override {
        DMH = 0.1 * CC + 0.2 * KT + 0.7 * DT;
    }
};

// ----------------------------------------------------
// CÂU 2: SINH VIÊN TÍN CHỈ
// ----------------------------------------------------
class SV_TinChi : public SinhVien {
private:
    float KT, DT;
public:
    void nhap() override {
        SinhVien::nhap();
        cout << "Nhap diem kiem tra  : "; cin >> KT;
        cout << "Nhap diem thi       : "; cin >> DT;
        tinhDiem();
    }

    void tinhDiem() override {
        DMH = 0.4 * KT + 0.6 * DT;
    }
};

// ----------------------------------------------------
// CÂU 3: DANH SÁCH LIÊN KẾT ĐƠN
// ----------------------------------------------------
struct Node {
    SinhVien* data;
    Node* next;
    Node(SinhVien* sv) {
        data = sv;
        next = NULL;
    }
};

// Thêm cuối
void addLast(Node* &head, SinhVien* sv) {
    Node* p = new Node(sv);
    if (head == NULL) { head = p; return; }
    Node* tmp = head;
    while (tmp->next != NULL) tmp = tmp->next;
    tmp->next = p;
}

// In danh sách
void printList(Node* head) {
    cout << "\n--- DANH SACH SINH VIEN ---\n";
    while (head != NULL) {
        head->data->xuat();
        cout << endl;
        head = head->next;
    }
}

// Đếm loại
void demLoai(Node* head, int &nienche, int &tinchi) {
    nienche = tinchi = 0;
    while (head != NULL) {
        if (dynamic_cast<SV_NienChe*>(head->data)) nienche++;
        else tinchi++;
        head = head->next;
    }
}

// Sắp xếp theo tên (A → Z)
void sortByName(Node* head) {
    for (Node* i = head; i != NULL; i = i->next) {
        for (Node* j = i->next; j != NULL; j = j->next) {
            if (i->data->getTen() > j->data->getTen()) {
                swap(i->data, j->data);
            }
        }
    }
}

// ----------------------------------------------------
// HÀM MAIN
// ----------------------------------------------------
int main() {
    Node* head = NULL;
    int n;
    cout << "Nhap so sinh vien: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap sinh vien thu " << i+1 << " ---\n";
        cout << "Loai sinh vien (1: Nien che, 2: Tin chi): ";
        int loai; cin >> loai;

        SinhVien* sv;
        if (loai == 1) sv = new SV_NienChe();
        else sv = new SV_TinChi();

        sv->nhap();
        addLast(head, sv);
    }

    // In danh sách
    printList(head);

    // Đếm số lượng
    int nc, tc;
    demLoai(head, nc, tc);
    cout << "\nSo SV nien che : " << nc;
    cout << "\nSo SV tin chi  : " << tc << endl;

    // Sắp xếp theo tên
    sortByName(head);
    cout << "\n--- DANH SACH SAU KHI SAP XEP THEO TEN ---\n";
    printList(head);

    return 0;
}