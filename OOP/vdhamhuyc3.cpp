#include <iostream>
#include <conio.h>
class CS
{
    public:
        CS()
        {cout<<"\nHam tao lop co so";}
        ~CS()
        {cout<<"\nHam huy lop co so";}
};
class DX:public CS
{
    public:
        DX()
        {cout<<"\nHam tao lop dan xuat";}
        ~DX()
        {cout<<"\nHam huy lop dan xuat";}
};
main()
{
    DX *ob = new DX;
    getch();
    delete ob;
    getch();
}