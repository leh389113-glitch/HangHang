#include <stdio.h>
#include <math.h>

int main() {
    int a[10],i ,j , sum=0, max, n, dem=0;
    printf("So phan tu day:");
    scanf("%d", &n);
    for (i = 0; i<n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
        max = a[0];
        if (a[i]> max)
        max = a[i];
        if (a[i]>0)
        dem++;
    }
printf("Tong day so la: %d\n", sum);
printf("Gia tri lon nhat la: %d\n", max);
printf("So phan tu lon hon 0 la: %d\n", dem);

for (i=0; i < n-1; i++){
    for (j=i+1; j< n; j++){
        if (a[i]>a[j]) {
        int b = a[i];
        a[i]= a[j];
        a[j]= b ;
        }
    }
}
printf("Day tang dan:");
for ( int i=0; i<n; i++){
printf("%5d", a[i]);
}

}