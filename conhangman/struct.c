#include <stdio.h>
#include <string.h>
#include <math.h>
#include <conio.h> 

struct Hoten
{
    char Hodem[30];
    char ten[20];
};
struct sinhvien
{
    struct Hoten ht;
    int Msv[20];
    float dcc, dktr, dth, dtk;
};

void ndl(struct sinhvien SV[], int n)
{
    int i;
    for(i=0; i<n; i++)
    {
        printf("sinhvien %d la\n", i+1);
        printf("Hodem:");
        scanf("%s", &SV[i].ht.Hodem); //gets(A[i].Ht.hodem); 
        printf("Ten:");
        scanf("%s", &SV[i].ht.ten);
        printf("MSV:");
        scanf("%d", &SV[i].Msv); //gets(A[i].masv); 
        printf("diemcc:");
        scanf("%f", &SV[i].dcc);
        printf("diemkt:");
        scanf("%f", &SV[i].dktr);
        printf("diemthi:\n");
        scanf("%f", &SV[i].dth);
    }
}

void tinhdiemtong(struct sinhvien SV[],int n)
{
int i;
for (i=0;i<n;i++)
SV[i].dtk=SV[i].dcc*0.1+SV[i].dktr*0.2+SV[i].dth*0.7;
}

void sx(struct sinhvien SV[], int n)
{
    int i,j;
    struct sinhvien tg;
    for (i=0;i<n-1;i++)
    for (j=i+1; j<n; j++)
    if(SV[i].dtk<SV[j].dtk)
    {
        tg=SV[i];
        SV[i]=SV[j];
        SV[j]=tg;
    } 
}

void intt(struct sinhvien SV[], int n)
{
    int i;
    printf("\n\n BANG THONG TIN SINH VIEN \n");
    printf("=========================================== \n");
    printf("| STT |     TEN     |   THI   | DIEM TK |\n");
    printf("=========================================== \n");
    printf("\n");
    for (i=0;i<n;i++)
    {
    printf("| %3d |%-12s | %7.1f | %7.1f|\n",i+1,SV[i].ht.ten,SV[i].dth, SV[i].dtk);
    printf("===========================================\n");
    }
}
int main() {
    struct sinhvien SV[10]; 
    int n;
    printf("So sinhvien:");
    scanf("%d",&n);
    ndl(SV,n);
    tinhdiemtong(SV,n);
    sx(SV,n);
    intt(SV,n);
}