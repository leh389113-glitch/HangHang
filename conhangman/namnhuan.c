#include <stdio.h>
#include <math.h>
int main() {
 
 int nam;
 scanf("%d", &nam);
 if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0))
    printf("Thang 2 co 29 ngay");
    else
        printf("Thang 2 co 28 ngay");

    return 0;
}