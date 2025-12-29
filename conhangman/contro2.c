#include <stdio.h>
#include <string.h>

int main() {
    char H[5]="abcde";
    char *p, ch;
    p=H;
    for(int i=0; i<5;i++) {
    printf("%5d",*(p+i));
    }
    printf("\nky tu:");
    scanf(" %c", &ch);
    char *h;
    h=strchr(H,ch);
    printf("\nDia chi chuoi batdau: %d", p);
    printf("\nDia chi '%c' xuat hien dau tien: %d",ch, h);
    printf("\nVitri dau tien cua ky tu '%c' trong chuoi la: %d",ch , h - p);
}