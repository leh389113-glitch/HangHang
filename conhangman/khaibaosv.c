// khai bao hoten, masv, namsinh, diemcc, diemktr, diemthi
#include <stdio.h>
#include <conio.h>
int main() {
    int a, b;
    float c, d, e, s;
    char Hoten[30];
    printf("Hoten:");
    gets(Hoten);
    printf("masv:");
    scanf("%d", &a);
    printf("namsinh:");
    scanf("%d", &b);
    printf("diemcc:");
    scanf("%f", &c);
    printf("diemktr");
    scanf("%f", &d);
    printf("Diem cuoi ki:");
    scanf ("%f", &e);
    s = c*0.1 + d*0.4 + e*0.5;
    printf("Diem hoc phan: %3.1f", s);


}