#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

class DanhMuc {
public:
    string ten;
    string loai;  
    double hanMuc;
    double daChi;

    DanhMuc(string t, string l, double h = 0)
        : ten(t), loai(l), hanMuc(h), daChi(0) {}
};

class GiaoDich {
public:
    string loai;
    string danhMuc;
    double soTien;
    string ngay;
    string moTa;

    GiaoDich(string l, string dm, double s, string n, string m)
        : loai(l), danhMuc(dm), soTien(s), ngay(n), moTa(m) {}
};

class No {
public:
    string loai;   
    string nguoi;
    double soTien;
    string ngayDenHan;
    bool daTra;

    No(string l, string n, double s, string ndh)
        : loai(l), nguoi(n), soTien(s), ngayDenHan(ndh), daTra(false) {}
};

class KeHoachTaiChinh {
public:
    string mucTieu;
    double soTienMucTieu;
    double daTietKiem;

    KeHoachTaiChinh(string mt, double st)
        : mucTieu(mt), soTienMucTieu(st), daTietKiem(0) {}
};

class TaiKhoan {
public:
    string soTaiKhoan;
    string tenChu;
    double soDu;

    TaiKhoan(string so, string ten, double soDuBanDau)
        : soTaiKhoan(so), tenChu(ten), soDu(soDuBanDau) {}

    void hienThi() {
        cout << "\nSo tai khoan: " << soTaiKhoan
             << "\nChu tai khoan: " << tenChu
             << "\nSo du hien tai: " << fixed << setprecision(2)
             << soDu << " VND\n";
    }
};

class QuanLyTaiChinh {
private:
    TaiKhoan taiKhoan;
    vector<DanhMuc> dsDanhMuc;
    vector<GiaoDich> dsGiaoDich;
    vector<No> dsNo;
    vector<KeHoachTaiChinh> dsKeHoach;

public:
    QuanLyTaiChinh(string so, string ten, double soDuBanDau)
        : taiKhoan(so, ten, soDuBanDau) {}

    void themDanhMuc() {
        string ten;
        int loai;
        double hanMuc = 0;
        cout << "Chon loai danh muc (1. Thu nhap, 2. Chi tieu): ";
        cin >> loai; cin.ignore();
        cout << "Nhap ten danh muc: ";
        getline(cin, ten);

        if (loai == 2) {
            cout << "Nhap han muc chi tieu: ";
            cin >> hanMuc; cin.ignore();
        }

        string l = (loai == 1 ? "Thu nhap" : "Chi tieu");
        dsDanhMuc.push_back(DanhMuc(ten, l, hanMuc));
        cout << "Da them danh muc thanh cong!\n";
    }

    void xemDanhMuc() {
        cout << "\n=== DANH MUC THU NHAP ===\n";
        int stt = 1;
        for (auto &dm : dsDanhMuc) {
            if (dm.loai == "Thu nhap") {
                cout << stt++ << ". " << dm.ten << "\n";
            }
        }
        if (stt == 1) cout << "Chua co danh muc thu nhap.\n";

        cout << "\n=== DANH MUC CHI TIEU ===\n";
        stt = 1;
        cout << left << setw(5) << "STT" << setw(25) << "Ten" 
             << setw(12) << "Han muc" << setw(12) << "Da chi" << "\n";
        cout << string(60, '-') << "\n";
        for (auto &dm : dsDanhMuc) {
            if (dm.loai == "Chi tieu") {
                cout << left << setw(5) << stt++
                     << setw(25) << dm.ten
                     << setw(12) << dm.hanMuc
                     << setw(12) << dm.daChi << "\n";
            }
        }
        if (stt == 1) cout << "Chua co danh muc chi tieu.\n";
    }
    
    vector<string> layDanhMucTheoLoai(const string &loai) {
        vector<string> ds;
        for (auto &dm : dsDanhMuc)
            if (dm.loai == loai) ds.push_back(dm.ten);
        return ds;
    }

    void themGiaoDich() {
        int chonLoai;
        cout << "Chon loai giao dich (1. Thu nhap, 2. Chi tieu): ";
        cin >> chonLoai; cin.ignore();
        string loai = (chonLoai == 1 ? "Thu nhap" : "Chi tieu");
        vector<string> ds = layDanhMucTheoLoai(loai);
        if (ds.empty()) {
            cout << "Chua co danh muc " << loai << ", khong the giao dich!\n";
            return;
        }

        cout << "\nDanh sach danh muc " << loai << ":\n";
        for (size_t i = 0; i < ds.size(); ++i) cout << i+1 << ". " << ds[i] << "\n";
        int chon; cout << "Chon so thu tu danh muc: ";
        cin >> chon; cin.ignore();
        if (chon < 1 || chon > (int)ds.size()) {
            cout << "Lua chon khong hop le!\n";
            return;
        }

        string dm = ds[chon - 1];
        double soTien;
        cout << "Nhap so tien: ";
        cin >> soTien; cin.ignore();
        if (loai == "Chi tieu") {
            if (soTien > taiKhoan.soDu) {
                cout << "Giao dich khong thanh cong: so du khong du!\n";
                return;
            }

            for (auto &d : dsDanhMuc) {
                if (d.ten == dm && d.loai == "Chi tieu") {
                    if (d.hanMuc > 0 && d.daChi + soTien > d.hanMuc) {
                        cout << "Giao dich khong thanh cong: vuot han muc danh muc!\n";
                        return;
                    }
                    break;
                }
            }

            taiKhoan.soDu -= soTien;
            for (auto &d : dsDanhMuc)
                if (d.ten == dm && d.loai == "Chi tieu") d.daChi += soTien;
        } else {
            taiKhoan.soDu += soTien;
        }

        string ngay, moTa;
        cout << "Nhap ngay (dd/mm/yyyy): ";
        getline(cin, ngay);
        cout << "Nhap mo ta: ";
        getline(cin, moTa);

        dsGiaoDich.push_back(GiaoDich(loai, dm, soTien, ngay, moTa));
        cout << "Da them giao dich thanh cong!\n";
    }

    void xemGiaoDich() {
        cout << "\n=== LICH SU GIAO DICH ===\n";
        if (dsGiaoDich.empty()) {
            cout << "Chua co giao dich nao.\n";
            return;
        }
        cout << left << setw(10) << "Loai" 
             << setw(20) << "Danh muc" 
             << setw(12) << "So tien" 
             << setw(12) << "Ngay" 
             << "Mo ta\n";
        cout << string(70, '-') << "\n";
        for (auto &gd : dsGiaoDich) {
            cout << left << setw(10) << gd.loai
                 << setw(20) << gd.danhMuc
                 << setw(12) << gd.soTien
                 << setw(12) << gd.ngay
                 << gd.moTa << "\n";
        }
    }

    void thongKeTong() {
        double tongThu = 0, tongChi = 0;
        for (auto &gd : dsGiaoDich)
            (gd.loai == "Thu nhap" ? tongThu : tongChi) += gd.soTien;

        cout << "\n--- THONG KE TONG QUAN ---\n";
        cout << "Tong thu: " << tongThu << " VND\n";
        cout << "Tong chi: " << tongChi << " VND\n";
        cout << "Chenhlech: " << tongThu - tongChi << " VND\n";
        if (tongThu > 0) {
            cout << "Ti le tiet kiem: " << fixed << setprecision(1)
                 << ((tongThu - tongChi) / tongThu) * 100 << "%\n";
        }
    }

    void thongKeTheoThoiGian() {
        cout << "Nhap nam (yyyy): ";
        string nam; getline(cin, nam);
        cout << "Nhap thang (mm) (bo trong neu muon ca nam): ";
        string thang; getline(cin, thang);

        double tongThu = 0, tongChi = 0;
        for (auto &gd : dsGiaoDich) {
            bool dieuKienNam = (gd.ngay.find(nam) != string::npos);
            bool dieuKienThang = (thang.empty() || gd.ngay.find("/" + thang + "/") != string::npos);
            if (dieuKienNam && dieuKienThang) {
                if (gd.loai == "Thu nhap") tongThu += gd.soTien;
                else tongChi += gd.soTien;
            }
        }

        cout << "\n--- THONG KE ";
        if (thang.empty()) cout << "NAM " << nam << " ---\n";
        else cout << "THANG " << thang << "/" << nam << " ---\n";
        cout << "Tong thu: " << tongThu << " VND\n";
        cout << "Tong chi: " << tongChi << " VND\n";
        cout << "Chenhlech: " << tongThu - tongChi << " VND\n";
        if (tongThu > 0) {
            cout << "Ti le tiet kiem: " << fixed << setprecision(1)
                 << ((tongThu - tongChi) / tongThu) * 100 << "%\n";
        }
    }

    void themKeHoach() {
        string ten;
        double mucTieu;
        cout << "Nhap muc tieu tai chinh (vd: Mua laptop): ";
        getline(cin, ten);
        cout << "Nhap so tien muc tieu: ";
        cin >> mucTieu; cin.ignore();
        dsKeHoach.push_back(KeHoachTaiChinh(ten, mucTieu));
        cout << "Da them ke hoach thanh cong!\n";
    }

    void xemKeHoach() {
        cout << "\n=== DANH SACH KE HOACH TAI CHINH ===\n";
        if (dsKeHoach.empty()) { cout << "Chua co ke hoach nao.\n"; return; }
        cout << left << setw(5) << "STT" 
             << setw(30) << "Muc tieu" 
             << setw(18) << "So tien muc tieu" 
             << setw(18) << "Da tiet kiem" 
             << "Tien do\n";
        cout << string(90, '-') << "\n";
        for (size_t i = 0; i < dsKeHoach.size(); ++i) {
            auto &k = dsKeHoach[i];
            double tienDo = (k.soTienMucTieu == 0 ? 0 : (k.daTietKiem / k.soTienMucTieu) * 100);
            cout << left << setw(5) << i+1
                 << setw(30) << k.mucTieu
                 << setw(18) << k.soTienMucTieu
                 << setw(18) << k.daTietKiem
                 << fixed << setprecision(1) << tienDo << "%\n";
        }
    }

    void capNhatKeHoach() {
        if (dsKeHoach.empty()) {
            cout << "Chua co ke hoach de cap nhat!\n";
            return;
        }
        xemKeHoach();
        cout << "Chon STT ke hoach muon cap nhat: ";
        int stt; cin >> stt; cin.ignore();
        if (stt < 1 || stt > (int)dsKeHoach.size()) { cout << "Lua chon khong hop le!\n"; return; }

        double them; cout << "Nhap so tien da tiet kiem them: ";
        cin >> them; cin.ignore();
        dsKeHoach[stt-1].daTietKiem += them;
        if (dsKeHoach[stt-1].daTietKiem >= dsKeHoach[stt-1].soTienMucTieu)
            cout << "Chuc mung! Ban da dat duoc muc tieu: " << dsKeHoach[stt-1].mucTieu << "!\n";
        else {
            double tienDo = (dsKeHoach[stt-1].soTienMucTieu==0 ? 0 : (dsKeHoach[stt-1].daTietKiem / dsKeHoach[stt-1].soTienMucTieu)*100);
            cout << "Tien do: " << fixed << setprecision(1) << tienDo << "%\n";
        }
    }

    void themNo() {
        int loai;
        cout << "Loai no (1. Cho vay, 2. Di vay): ";
        cin >> loai; cin.ignore();
        string l = (loai == 1 ? "Cho vay" : "Di vay");

        string nguoi, ngay;
        double soTien;
        cout << "Nhap ten nguoi lien quan: ";
        getline(cin, nguoi);
        cout << "Nhap so tien: ";
        cin >> soTien; cin.ignore();
        cout << "Nhap ngay den han (dd/mm/yyyy): ";
        getline(cin, ngay);

        dsNo.push_back(No(l, nguoi, soTien, ngay));
        cout << "Da them khoan no thanh cong!\n";
    }

    void xemNo() {
        cout << "\n=== DANH SACH NO ===\n";
        if (dsNo.empty()) { cout << "Chua co thong tin no.\n"; return; }
        cout << left << setw(5) << "STT" << setw(10) << "Loai" << setw(20) << "Nguoi" 
             << setw(12) << "So tien" << setw(15) << "Den han" << "Trang thai\n";
        cout << string(80, '-') << "\n";
        for (size_t i = 0; i < dsNo.size(); ++i) {
            auto &n = dsNo[i];
            cout << left << setw(5) << i+1
                 << setw(10) << n.loai
                 << setw(20) << n.nguoi
                 << setw(12) << n.soTien
                 << setw(15) << n.ngayDenHan
                 << (n.daTra ? "Da tra" : "Chua tra") << "\n";
        }
    }

    void danhDauDaTra() {
        if (dsNo.empty()) { cout << "Chua co no de cap nhat.\n"; return; }
        xemNo();
        cout << "Chon STT no da tra: ";
        int stt; cin >> stt; cin.ignore();
        if (stt < 1 || stt > (int)dsNo.size()) { cout << "Lua chon khong hop le!\n"; return; }
        dsNo[stt-1].daTra = true;
        cout << "Da cap nhat trang thai thanh toan!\n";
    }

    void xemTaiKhoan() { taiKhoan.hienThi(); }
};

int main() {
    cout << "=== UNG DUNG QUAN LY TAI CHINH ===\n";
    cout << "Nhap so tai khoan: ";
    string so; getline(cin, so);
    cout << "Nhap ten chu tai khoan: ";
    string ten; getline(cin, ten);
    cout << "Nhap so du ban dau: ";
    double soDu; cin >> soDu; cin.ignore();

    QuanLyTaiChinh ql(so, ten, soDu);

    int chon;
    do {
        cout << "\n========= UNG DUNG QUAN LY TAI CHINH =========\n";
        cout << "1. Xem tai khoan\n";
        cout << "2. Them danh muc\n";
        cout << "3. Xem danh muc\n";
        cout << "4. Them giao dich\n";
        cout << "5. Xem lich su giao dich\n";
        cout << "6. Thong ke tong quan\n";
        cout << "7. Thong ke theo thoi gian\n";
        cout << "8. Ke hoach tai chinh\n";
        cout << "9. Quan ly no\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> chon; cin.ignore();

        switch (chon) {
            case 1: ql.xemTaiKhoan(); break;
            case 2: ql.themDanhMuc(); break;
            case 3: ql.xemDanhMuc(); break;
            case 4: ql.themGiaoDich(); break;
            case 5: ql.xemGiaoDich(); break;
            case 6: ql.thongKeTong(); break;
            case 7: ql.thongKeTheoThoiGian(); break;
            case 8: {
                int k;
                cout << "\n1. Them ke hoach\n2. Xem ke hoach\n3. Cap nhat ke hoach\nChon: ";
                cin >> k; cin.ignore();
                if (k == 1) ql.themKeHoach();
                else if (k == 2) ql.xemKeHoach();
                else if (k == 3) ql.capNhatKeHoach();
                else cout << "Lua chon khong hop le!\n";
                break;
            }
            case 9: {
                int n;
                cout << "\n1. Them no\n2. Xem no\n3. Danh dau da tra\nChon: ";
                cin >> n; cin.ignore();
                if (n == 1) ql.themNo();
                else if (n == 2) ql.xemNo();
                else if (n == 3) ql.danhDauDaTra();
                else cout << "Lua chon khong hop le!\n";
                break;
            }
            case 0: cout << "\nCam on ban da su dung chuong trinh!\n"; break;
            default: cout << "Lua chon khong hop le!\n";
        }
    } while (chon != 0);

    return 0;
}
