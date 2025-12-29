#include <iostream>
#include <string.h>
#include <iomanip> //DInh dang xuat du lieu

using namespace std;

class Nguoi {
    protected:
    public:
        string Maso, hoten;
        float luong;
        void nhap(){
            cout<<endl<<"Nhap ma so (bc: bien che, hd: hop dong):"; 
            cin.ignore(); getline(cin, Maso); 
            cout<<endl<<"Nhap ho ten:"; getline(cin, hoten);
        }
        void xuat(){
            cout<<setw(8)<<Maso<<setw(25)<<hoten<<setw(12)<<luong;
        }
};

class Bienche : virtual public Nguoi {
    protected:
        float hsl, phucap;
    public:
        void nhap_bc(){
            cout<<endl<<"Nhap he so luong: "; cin>>hsl;
            cout<<endl<<"Nhap phu cap: "; cin>>phucap;
            luong = hsl*2450000 + phucap;
        }
};

class hopdong: virtual public Nguoi{
    protected:
        float ngaycong, tiencong, hsvg;
    public:
        void nhap_hd(){
            cout<<endl<<"Nhap so ngay cong lao dong: "; cin>>ngaycong;
            cout<<endl<<"Nhap tien cong lao dong: "; cin>>tiencong;
            cout<<endl<<"Nhap he so vuot gio: "; cin>>hsvg;
            luong = tiencong*(ngaycong<=26? ngaycong: 26+(ngaycong-26)*hsvg);
        }
};

class Nhanvien: public Bienche, public hopdong{
    public:
        void nhap_nv(){
            nhap(); // thuộc lớp Nguoi 
            if(Maso[0]=='b')
                nhap_bc();
            else
                nhap_hd();
        }
        bool operator<(Nhanvien v2){
            return(this->luong<v2.luong);
        }
};

struct Node {
    Nhanvien data;
    Node* next;
    Node(Nhanvien x){
        data = x;
        next = NULL;
    }
};

void addLast(Node* &head, Nhanvien x){
    Node* p = new Node(x);
    if(head == NULL){
        head = p;
        return;
    }
    Node* temp = head;
    while(temp->next != NULL)
        temp = temp->next;
    temp->next = p;
};

void deleteNode(Node* &head, string maso){
    if(head == NULL) return;

    if(head->data.Maso == maso){
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* cur = head;
    while(cur->next != NULL && cur->next->data.Maso != maso)
        cur = cur->next;

    if(cur->next == NULL)
        return;

    Node* temp = cur->next;
    cur->next = cur->next->next;
    delete temp;
};

void printList(Node* head){
    int i = 1;
    while(head != NULL){
        cout << "\n" << i++ << ". ";
        head->data.xuat();
        head = head->next;
    }
}

int main(){
    int n;
    cout<<endl<<"Nhap so nhan vien: "; cin>>n;
    Nhanvien *v = new Nhanvien[n];
    for(int i=0; i<n; i++){
        cout<<endl<<"Nhap nhan vien thu"<<i+1<<".";
        v[i].nhap_nv();
    }
    cout<<endl<<"Danh sach nhan vien vua nhap.";
    for(int i=0; i<n; i++){
        cout<<endl<<i+1<<".";
        v[i].xuat();
    }
    //Sap xep và in ra danh sách theo thứ tự giảm dần của lương sử dụng toán tử so sánh nhỏ hơn
    for(int i=0; i<n; i++)
        for(int j=i+1; j<n; j++)
        if(v[i]<v[j]){
            Nhanvien tg = v[i]; v[i] = v[j]; v[j]=tg;
        }
    cout<<endl<<"Danh sach nhan vien theo thu tu giam dan cua luong.";
    for(int i=0; i<n; i++){
        cout<<endl<<i+1<<".";
        v[i].xuat();
    }
    //2. Cho biết lương TB của nhân viên trong cơ quan -> fix lỗi chia cho 0 (0 có nvien nào)
        float luongTB = 0;
    if(n == 0)
        cout << "\nKhong co nhan vien nao!";
    else{
        float tong = 0;
        for(int i=0; i<n; i++)
            tong += v[i].luong;   
        luongTB = tong / n;
        cout << "\nLuong trung binh = " << luongTB;
    }

    // 3. In ra danh sách những người hưởng lương theo biên chế
    // ko dùng bảng động mà dùng danh sách liên kết đơn (thêm, xóa 1 node vào ds)
    Node* head = NULL;
    for(int i=0; i<n; i++)
        if(v[i].Maso[0] == 'b')
            addLast(head, v[i]);

    cout << "\nDanh sach nhan vien bien che ";
    printList(head);


};
