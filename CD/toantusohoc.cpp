#include <stdio.h>
int main()
{
    int a, b;
    printf("\n Nhap a = "); scanf("%d", &a);

    printf("\n Nhap b = "); scanf("%d", &b);

    int sum = a + b;
    printf("\n%d + %d = %d", a, b, sum);

    int sub = a - b;
    printf("\n%d - %d = %d", a, b, sub);

    int mul = a * b;
    printf("\n%d * %d = %d", a, b, mul);

    float  divs = a / (float) b;
    printf("\n%d / %d = %f", a, b, divs);
    
    int mod = a % b;
    printf("\n%d %% %d = %d", a, b, mod);
    return 0;
}