#include <stdio.h>
#include <conio.h>
 int main () {
    char Hoten[30], dvct[50];
    int age, thuong, luong, baohiem, thunhap;
    float hsl;
    printf("Hoten:");
    gets(Hoten);
    printf("Don vi cong tac:");
    gets(dvct);
    printf("Tuoi:");
    scanf("%d", &age);
    printf("He so luong:");
    scanf("%f", &hsl);
    printf("Thuong:");
    scanf("%d", &thuong);
    luong = hsl*3000;
    baohiem = 0.25*luong;
    thunhap = luong + thuong - baohiem;
    printf("Ho ten can bo la: %s\nn", Hoten);
    printf("Luong co ban can bo la: %d nghin dong\n", luong);
    printf("Thu nhap can bo la: %d nghin dong\n", thunhap);

 }