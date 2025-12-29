#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <math.h>

// Viết chương trình quản lý cho 1 khu chung cư với n căn hộ (n là giá trị nhập vào từ bàn phím) biết rằng thông tin mỗi căn hộ:
// 1. Tên chủ hộ; 2. Mã số căn hộ; 3. Số người ở; 4. Diện tích căn hộ. Viết ctrinh thực hiện:
// a, Tiến hành khai báo và nhập dữ liệu
// b, Tính tiền thuế mà mỗi căn hộ phải trả = diện tích*15000
// c, Tìm và in ra căn hộ có số người ở cao nhất
// d, Đếm xem có bao nhiêu căn hộ có diện tích lớn hơn 200m vuông
// e, Sắp xếp tiền thuế của các căn hộ theo trật tự giảm dần và in thông tin sau khi sắp xếp dưới dạng bảng: STT, Tên chủ hộ, Số người ở, Thuế

struct chungcu
{
    char naCH[50];
    int msCH, songuoi;
    float S, tax;
};

void nhapdl(struct chungcu CH[], int n)
{
    int i;
    for(i=0; i<n;i++) {
        printf("Can ho thu %d\n", i+1);
        printf("Ten chu ho thu %d la:", i+1);
        scanf("%s", &CH[i].naCH);
        printf("Ma so can ho thu %d la:", i+1);
        scanf("%d", &CH[i].msCH);
        printf("So nguoi o can ho thu %d la:", i+1);
        scanf("%d", &CH[i].songuoi);
        printf("Dien tich can ho thu %d la:", i+1);
        scanf("%f", &CH[i].S);
    }
}

void tienthue(struct chungcu CH[], int n)
{
    int i;
    for(i=0; i<n; i++) 
    CH[i].tax=CH[i].S*15000;
}

int max(struct chungcu CH[], int n)
{
    int i;
    int max=CH[0].songuoi, indexmax=0;
    for(i=00;i<n;i++) {
        if(CH[i].songuoi>max) {
        max=CH[i].songuoi;
        indexmax =i;
        }
    }
    return indexmax;
}

int dem(struct chungcu CH[], int n)
{
    int i;
    int dem=0;
    for(i=0;i<n;i++) {
        if(CH[i].S>200)
        dem++;
    }
    return dem;
}

void sx(struct chungcu CH[], int n)
{
    int i,j;
    struct chungcu th;
    for(i=0; i<n-1; i++)
    for(j=i+1; j<n; j++)
    if(CH[i].tax<CH[j].tax) {
        th=CH[i];
        CH[i]=CH[j];
        CH[j]=th;
    }
}

void intt(struct chungcu CH[], int n)
{
    int i;
    printf("\n\n BANG THONG TIN CAN HO \n");
    printf("=========================================== \n");
    printf("| STT |     TEN     | SO NG O |   THUE   |\n");
    printf("=========================================== \n");
    printf("\n");
    for (i=0;i<n;i++)
    {
    printf("| %3d |%-12s | %7d | %8.1f|\n",i+1,CH[i].naCH,CH[i].songuoi,CH[i].tax);
    printf("===========================================\n");
    }
}

int main() {
    int n;
    printf("Nhap so luong can ho:");
    scanf("%d", &n);
    struct chungcu CH[n];

    nhapdl(CH,n);
    tienthue(CH,n);
    
    int index= max(CH,n);
    printf("Can ho co so nguoi o cao nhat la:%d\n", CH[index].msCH);

    int soso=dem(CH,n);
    printf("So can ho co dien tich lon hon 200 la:%d\n", soso);

    sx(CH,n);
    intt(CH,n);

}


