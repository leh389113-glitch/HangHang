#include <stdio.h>

int main() {
    int n, i;
    int a[100], sum=0, tb;
    printf("Nhap so phan tu n:");
    scanf("%d", &n);
    for (i=0; i<n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    tb=sum/n; 
    printf("Tong=%d", sum);
    printf("Trung binh = %d", tb);

}