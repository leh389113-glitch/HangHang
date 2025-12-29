#include <iostream>
#include <string>
#include <vector>
#include <fstream> 
#include <iomanip>

using namespace std;

// Cấu trúc mặt hàng 
struct Mathang {
    string maHang;
    string tenHang;
    int soLuongTon;
};

// Hàm đọc dữ liệu từ file 
void read(vector<Mathang>& A, const string& tenFile) {
    ifstream file(tenFile);
    if (!file.is_open()) {
        cout << "Khong mo duoc file!" << endl;
        return;
    }

    Mathang M;
    while (file >> M.maHang >> M.tenHang >> M.soLuongTon) {
        A.push_back(M);
    }

    file.close();
    cout<<"Da doc thanh cong!"<<endl;
}

// Hàm in danh sách mặt hàng
void print(const vector<Mathang>& A) {
    cout << "\n---------------------------------------------\n";
    cout << "| " << left << setw(8) << "Ma"
         << "| " << left << setw(15) << "Ten"
         << "| " << right << setw(10) << "So luong"
         << " |\n";
    cout << "---------------------------------------------\n";

    for (auto M : A) {
        cout << "| " << left << setw(8) << M.maHang
             << "| " << left << setw(15) << M.tenHang
             << "| " << right << setw(10) << M.soLuongTon
             << " |\n";
    }

    cout << "---------------------------------------------\n";
}

// Hàm sắp xếp theo số lượng tồn (Bubble sort)
void sx(vector<Mathang>& A) {
    int n = A.size();
    for (int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if (A[i].soLuongTon > A[j].soLuongTon) {
                Mathang hi = A[i];
                A[i] = A[j];
                A[j] = hi;
            }
        }
    }
    cout << "Da sap xep danh sach theo so luong ton tang dan." << endl;
}

// Hàm main
int main() {
    vector<Mathang> A;
    string tenFile = "Qlmh.txt";

    read(A, tenFile);
    print(A);

    sx(A);
    print(A);

    return 0;
}
