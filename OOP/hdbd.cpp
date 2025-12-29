#include <iostream>
using namespace std;
class HDBD
{
    private:
        int shd;
        char *tenhang;
        double tienban;
        static int tshd;
        static double tstienban;
    public:
        static void in() {
            cout << "\n" <<tshd;
            cout << "\n" <<tstienban;
        }
};
//Khai báo và khởi gán biến tĩnh tsdh
int HDBD::tshd=5;
//Khai báo và khởi gán biến tĩnh tstienban
double HDBD::tstienban=20000.0;
int main() 
{
	HDBD::in();
	return 0;
}