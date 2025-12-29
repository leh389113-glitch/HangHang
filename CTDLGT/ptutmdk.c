#include <stdio.h>

int main() {
    int n, i, day=0;
    float a[100];
     printf("So phan tu mang a:");
     scanf("%d", &n);

     for(i=0; i<n; i++) {
        scanf("%f", &a[i]);
     }

     for(i=0; i<n; i++) {
        if (a[i]>5000) 
        day +=1;
     }

     printf("So ngay co doanh thu hon 5000000 la: %d", day);
}
