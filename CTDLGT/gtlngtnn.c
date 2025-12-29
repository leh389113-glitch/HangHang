#include <stdio.h>

int main() {
    int n, i;
    float a[100], max, min;

    printf("So phan tu cua a:");
    scanf("%d", &a[i]);

    for(i=0; i<n; i++) {
        scanf("%f", &a[i]);
    }

    max = a[0];
    min = a[0];
    for(i=0; i<n; i++) {
        if (a[i]>max) a[i]=max;
        if (a[i]<min) a[i]=min;
    }

    printf("San pham ban chay nhat: %.2f", max);
    printf("San pham ban cham nhat: %.2f", min);

    return 0; 

}