#include <stdio.h>
#include <math.h>
#include <string.h>
#include <conio.h>

struct canbo 
{
    char hoten[30], DVCT[30];
    int namsinh, thuong, lcb, bh, TN;
    float hsl;
};

void nhapdl(struct canbo CB[], int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        printf("Can bo thu %d la:", i+1);
        printf("Ho ten can bo thu %d la:", i+1);
        scanf("%s", &CB[i].hoten);
        printf("Nam sinh can bo thu %d la:", i+1);
        scanf("%d", &CB[i].namsinh);
        printf("dvct");
        scanf("%s", &CB[i].DVCT);
        printf("hsl");
        scanf("%f", &CB[i].hsl);
        printf("thuong");
        scanf("%d", &CB[i].thuong);
    }
}

void tinh(struct canbo CB[], int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        CB[i].lcb=CB[i].hsl*3000000;
        CB[i].bh=0.25*CB[i].lcb;
        CB[i].TN=CB[i].lcb+CB[i].thuong-CB[i].bh;
    }
}

int maxtn(struct canbo CB[], int n)
{
    int i;
    int max=CB[0].TN, indexmax=00;
    for(i=0; i<n; i++) {
        if(CB[i].TN>max) {
            max=CB[i].TN;
            indexmax=i;
        }
    }
    return indexmax;
}

int so(struct canbo CB[], int n)
{
    int i;
    int dem=0;
    for(i=0; i<n; i++) {
        if(CB[i].lcb>20000000) 
            dem++;
    }
    return dem;
}

void sx(struct canbo CB[], int n)
{
    int i,j;
    struct canbo th;
    for(i=0;i<n-1;i++) 
    for(j=i+1;j<n;j++)
    if(CB[i].hsl<CB[j].hsl) {
        th=CB[i];
        CB[i]=CB[j];
        CB[j]=th;
    }
}

int main() {
    int n;
    printf("Nhap so luong can bo: ");
    scanf("%d", &n);
    struct canbo CB[n];

    nhapdl(CB, n);
    tinh(CB, n);

    int index = maxtn(CB, n);
    printf("Can bo co thu nhap cao nhat la: %s\n", CB[index].hoten);

    int count = so(CB, n);
    printf("So can bo co luong co ban > 20 trieu: %d\n", count);

    sx(CB, n);
    printf("Danh sach can bo sau khi sap xep theo hsl giam dan:\n");
    for(int i=0; i<n; i++) {
        printf("%s - HSL: %.2f\n", CB[i].hoten, CB[i].hsl);
    }
}