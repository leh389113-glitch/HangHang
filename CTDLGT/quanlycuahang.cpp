#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

// ==================== CẤU TRÚC DỮ LIỆU ====================
// --- Cấu trúc một mặt hàng---
struct MatHang {
    int maHang = -1;
    string tenHang;
    int soLuongTon = 0;
    double giaThanh = 0;
};
// --- Cấu trúc danh sách các mặt hàng -----
struct DanhSachMatHang {
    MatHang ds[100];
    int n = 0; 
};
// --- Cấu trúc giỏ hàng ---
struct GioHangItem {
    int maHang;
    string tenHang;
    int soLuong;
    double giaThanh;
};

// ==================== BẢNG BĂM ====================

// hashTable[i][j] = chỉ số của mặt hàng trong ds
int hashTable[101][100];
int hashCount[101]; // số phần tử trong mỗi ô băm

// ==================== Giải thuật 1: Đọc dữ liệu từ file ====================

void DocDuLieuTuFile(DanhSachMatHang &A, string &tenFile) {
    ifstream file(tenFile); //ifstream : đọc file
    if (!file.is_open()) {
        cout << "Khong mo duoc file!" << endl;
        return;
    }
    int i = 0;
    while ( i < 100 && file >> A.ds[i].maHang 
        >> A.ds[i].tenHang 
        >> A.ds[i].soLuongTon 
        >> A.ds[i].giaThanh) {
        i++;
    }
    A.n = i; //Khai báo biến đếm n = 0
    file.close();

    cout << "\nMaHang | TenHang | SoLuongTon | GiaThanh\n";
    cout << "-----------------------------------------\n";
    for (int j = 0; j < A.n; j++) {
        cout << A.ds[j].maHang << " | " << setw(15) << left << A.ds[j].tenHang
             << " | " << setw(5) << A.ds[j].soLuongTon
             << " | " << fixed << setprecision(2) << A.ds[j].giaThanh << endl;
    }
    cout << "Doc du lieu thanh cong!";
}

// ==================== Giải thuật 2: Bubble Sort ====================

void SapXepBubble(DanhSachMatHang &A) {
    for (int i = 0; i < A.n - 1; i++) {
        for (int j = 0; j < A.n - i - 1; j++) {
            if (A.ds[j].soLuongTon > A.ds[j + 1].soLuongTon) {
                MatHang tmp = A.ds[j];
                A.ds[j] = A.ds[j + 1];
                A.ds[j + 1] = tmp;
            }
        }
    }

    cout << "\nDanh sach mat hang sau khi sap xep tang dan theo so luong ton:\n";
    cout << "MaHang | TenHang | SoLuongTon | GiaThanh\n";
    cout << "-----------------------------------------\n";
    for (int i = 0; i < A.n; i++) {
        cout << A.ds[i].maHang << " | " << setw(15) << left << A.ds[i].tenHang
             << " | " << setw(5) << A.ds[i].soLuongTon
             << " | " << fixed << setprecision(2) << A.ds[i].giaThanh << endl;
    }
    cout << "Sap xep hoan tat.\n";
}

// ==================== Giải thuật 3: Lưu danh sách vào file ====================

bool LuuDanhSachRaFile(DanhSachMatHang &A, string &tenFileMoi) {
    ofstream file(tenFileMoi); //ghi file 
    if (!file.is_open()) {
        cout << "Khong tao duoc file moi!" << endl;
        return false;
    }
    for (int i = 0; i < A.n; i++) {
        file << A.ds[i].maHang << " "
             << A.ds[i].tenHang << " "
             << A.ds[i].soLuongTon << " "
             << A.ds[i].giaThanh << "\n";
    }
    file.close();
    cout << "Da luu danh sach vao " << tenFileMoi << endl;
    return true;
}

// ==================== Giải thuật 4: BẢNG BĂM ====================

int HashFunc(int MaHang) {
    if (MaHang < 0) return 0;
    return MaHang % 101;
}

void KhoiTaoBangBam() {
    for (int i = 0; i < 101; i++)
        hashCount[i] = 0;
}

void TaoBangBam(DanhSachMatHang &A) {
    KhoiTaoBangBam();
    for (int i = 0; i < A.n; i++) {
        int h = HashFunc(A.ds[i].maHang);
        int pos = hashCount[h];
        hashTable[h][pos] = i; // lưu chỉ số của mặt hàng
        hashCount[h]++;
    }
}

int TimKiemBangBam(DanhSachMatHang &A, int MaHangCanTim) {
    int h = HashFunc(MaHangCanTim);
    for (int i = 0; i < hashCount[h]; i++) {
        int idx = hashTable[h][i];
        if (A.ds[idx].maHang == MaHangCanTim) {
            cout << "\nTim thay mat hang:\n";
            cout << "Ma hang: " << A.ds[idx].maHang << endl;
            cout << "Ten hang: " << A.ds[idx].tenHang << endl;
            cout << "So luong ton: " << A.ds[idx].soLuongTon << endl;
            cout << "Gia thanh: " << fixed << setprecision(2) << A.ds[idx].giaThanh << endl;
            return idx;
        }
    }
    cout << "Khong tim thay mat hang co ma " << MaHangCanTim << ".\n";
    return -1;
}

// ==================== Giải thuật 5: Thêm mặt hàng vào giỏ hàng ====================

void ThemVaoGioHang(GioHangItem gio[], int &m, DanhSachMatHang &A, int MaHangMoi, int SoLuongMua) {
    int pos = TimKiemBangBam(A, MaHangMoi);
    if (pos == -1) {
        cout << "Ma hang khong ton tai: " << MaHangMoi << endl;
        return;
    }
    if (SoLuongMua > A.ds[pos].soLuongTon) {
        cout << "Khong du ton kho. Ton hien co: " << A.ds[pos].soLuongTon << endl;
        return;
    }

    bool found = false;
    for (int k = 0; k < m; k++) {
        if (gio[k].maHang == MaHangMoi) {
            gio[k].soLuong += SoLuongMua;
            found = true;
            break;
        }
    }

    if (!found) {
        gio[m].maHang = A.ds[pos].maHang;
        gio[m].tenHang = A.ds[pos].tenHang;
        gio[m].soLuong = SoLuongMua;
        gio[m].giaThanh = A.ds[pos].giaThanh;
        m++;
    }

    A.ds[pos].soLuongTon -= SoLuongMua;
    cout << "Them vao gio hang thanh cong\n";
}

// ==================== Giải thuật 6: Tính hóa đơn ====================

double TinhHoaDon(GioHangItem gio[], int m) {
    double TongTien = 0;
    cout << "\nChi tiet hoa don:\n";
    cout << "MaHang | TenHang | SL | DonGia | ThanhTien\n";
    cout << "--------------------------------------------\n";
    for (int i = 0; i < m; i++) {
        double thanhTien = gio[i].soLuong * gio[i].giaThanh;
        TongTien += thanhTien;
        cout << gio[i].maHang << " | " << setw(15) << left << gio[i].tenHang
             << " | " << setw(3) << gio[i].soLuong
             << " | " << setw(8) << gio[i].giaThanh
             << " | " << thanhTien << endl;
    }
    cout << "Tong tien: " << TongTien << endl;
    return TongTien;
}

// ==================== Giải thuật 7: Áp dụng khuyến mãi ====================

double ApDungKhuyenMai(double TongTien) {
    double TongTienSauKM;
    if (TongTien > 1000000) {
        TongTienSauKM = TongTien * 0.9;
        cout << "Ap dung khuyen mai 10% vi tong > 1.000.000.\n";
    } else {
        TongTienSauKM = TongTien;
        cout << "Khong du dieu kien khuyen mai\n";
    }
    cout << "Tong phai thanh toan: " << TongTienSauKM << endl;
    return TongTienSauKM;
}

// ==================== MAIN ====================

int main() {
    DanhSachMatHang dsmh;
    GioHangItem gio[100];
    int m = 0;
    string tenFile = "quanlymathang.txt";
    string tenFileMoi = "mathang_sapxep.txt";
    int choice;

    do {
        cout << "\n========== QUAN LY CUA HANG =========="<<endl;
        cout << "1. Doc danh sach mat hang tu file"<<endl;
        cout << "2. Sap xep mat hang theo so luong ton"<<endl;
        cout << "3. Tim kiem hang theo ma hang"<<endl;
        cout << "4. Ghi danh sach da sap xep vao file moi"<<endl;
        cout << "5. Them san pham vao gio hang"<<endl;
        cout << "6. Xem gio hang va tinh hoa don"<<endl;
        cout << "0. Thoat"<<endl;
        cout << "==========================================="<<endl;
        cout << "Nhap lua chon: ";
        cin >> choice;

        switch (choice) {
            case 1:
                DocDuLieuTuFile(dsmh, tenFile);
                TaoBangBam(dsmh);
                break;
            case 2:
                SapXepBubble(dsmh);
                TaoBangBam(dsmh); // Cập nhật lại bảng băm sau khi sắp xếp
                break;
            case 3:
                int ma, sl;
                cout << "Nhap ma hang muon tim: ";
                cin >> ma;
                TimKiemBangBam(dsmh,ma);
                break;
            case 4:
                LuuDanhSachRaFile(dsmh, tenFileMoi);
                break;
            case 5: {
                int ma, sl;
                cout << "Nhap ma hang muon mua: ";
                cin >> ma;
                cout << "So luong: ";
                cin >> sl;
                ThemVaoGioHang(gio, m, dsmh, ma, sl);
                break;
            }
            case 6: {
                double tong = TinhHoaDon(gio, m);
                ApDungKhuyenMai(tong);
                break;
            }
            case 0:
                cout << "Tam biet!"<<endl;
                break;
            default:
                cout << "Lua chon khong hop le!"<<endl;
        }

    } while (choice != 0);

    return 0;
}
