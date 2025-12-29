#include <iostream>
#include <string>
#include <vector>
using namespace std;

class SinhVien {
private:
    string hoTen;
    int namSinh;
    vector<float> diem;

public:
    SinhVien(string hoTen, int namSinh, vector<float> diem)
        : hoTen(hoTen), namSinh(namSinh), diem(diem) {}

    float diemTrungBinh() const {
        float sum = 0;
        for (float d : diem)
            sum += d;
        return sum / diem.size();
    }

    bool coMonDuoi5() const {
        for (float d : diem)
            if (d < 5)
                return true;
        return false;
    }

    bool duocLamKhoaLuan() const {
        return diemTrungBinh() >= 7 && !coMonDuoi5();
    }

    bool thiTotNghiep() const {
        return diemTrungBinh() < 7 && !coMonDuoi5();
    }

    bool thiLai() const {
        return coMonDuoi5();
    }

    string getHoTen() const {
        return hoTen;
    }

    void xuatThongTin() const {
        cout << hoTen << " - Năm sinh: " << namSinh
             << " - Điểm TB: " << diemTrungBinh() << endl;
    }
};
