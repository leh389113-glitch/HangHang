#include<iostream>
#include<algorithm>
using namespace std;
struct Node {
	int so_hoa_don;
	string ten_hang;
	double tien_ban;
	Node* next;
};
void input(Node* &head, int so_hoa_don, string name, double tien_ban) {
	Node* newNode = new Node;
	newNode->so_hoa_don = so_hoa_don;
	newNode->ten_hang = name;
	newNode->tien_ban = tien_ban;
	newNode->next = head;
	head = newNode;
}
 
void tinh_tong(Node* head, int & soHD, double& tongTien) {
	soHD = 0;
	tongTien = 0;
	while (head != nullptr) {
		soHD++;
		tongTien += head->tien_ban;
		head = head->next;
	}
}
void giaiPhong(Node* head) {
	while (head != nullptr) {
		Node* temp = head;
		head = head->next;
		delete temp;
	}
}
void output(Node* head) {
    for (Node* p = head; p != nullptr; p = p->next) {
        for (Node* q = p->next; q != nullptr; q = q->next) {
            if (p->tien_ban < q->tien_ban) {
                swap(p->so_hoa_don, q->so_hoa_don);
                swap(p->ten_hang, q->ten_hang);
                swap(p->tien_ban, q->tien_ban);
            }
        }
    }

    for (Node* p = head; p != nullptr; p = p->next) {
        cout << p->so_hoa_don << "\n" << p->ten_hang << "\n" << p->tien_ban << endl;
    }
}
int main() {
	Node* head = nullptr;
    int n;
    cout << "Nhap so luong hoa don: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int soHD;
        string tenHang;
        double tienBan;
        cout << "Nhap so hoa don: ";
        cin >> soHD;
        cin.ignore();
        cout << "Nhap ten hang: ";
        getline(cin, tenHang);
        cout << "Nhap tien ban: ";
        cin >> tienBan;
        input(head, soHD, tenHang, tienBan);
    }

    output(head);

    int tongHD = 0;
    double tongTien = 0;
    tinh_tong(head, tongHD, tongTien);
    cout << "Tong so hoa don: " << tongHD << endl;
    cout << "Tong tien ban: " << tongTien << endl;

    giaiPhong(head);
    return 0;
