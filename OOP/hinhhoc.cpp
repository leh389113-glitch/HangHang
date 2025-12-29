#include <iostream>
#include <string.h>
#include <iomanip>

using namespace std;

class hinhhoc {
    private:
        int ma; 
        string ten;
        float dientich;
    public:
        static int ts;
        hinhhoc() {
            ts++;
        }
        ~hinhhoc(){
            ts--;
        }
        void static ints(){
            cout<<endl<<"Tong so hinh: "<<ts;
        }
        void nhap() {
            cout<<endl<<"Nhap ma hinh:"; cin>>ma;
            cout<<endl<<"Nhap ten hinh:"; cin.ignore(); getline(cin, ten);
            cout<<endl<<"Nhap dien tich:"; cin>>dientich;

        }
        void in(){
            cout<<setw(5)<<ma<<setw(20)<<ten<<setw(10)<<dientich;
        }
        hinhhoc *next; // con trỏ ban đầu

};

int hinhhoc::ts = 0;

int main() {
    hinhhoc::ints();
    hinhhoc *dau=NULL, *cuoi=NULL, *node=NULL;
    char tiep = 'c';
    while(tiep == 'c') {
        node = new hinhhoc;
        node->nhap();
        node->next = NULL;
        if(dau==NULL){
            dau=node; cuoi=node;
        }
        else{
            cuoi->next = node;
            cuoi = node;
        }
        cout<<endl<<"Co nhap tiep khong (c:tiep):"; cin>>tiep;
    }
    cout<<endl<<"Danh sach hinh vua tao.";
    hinhhoc *dem = dau;
    while(dem!=NULL) {
        cout<<endl;
        dem->in();
        dem = dem->next;
    }
    hinhhoc::ints();
};

