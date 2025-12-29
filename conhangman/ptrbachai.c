#include <stdio.h>
#include <math.h>

int main() {
    double delta, x1, x2, a, b, c;
    printf("Nhap vao he so:");
    scanf("%lf %lf %lf", &a, &b, &c);
    delta = b*b - 4*a*c;
    x1 = (-b + sqrt(delta))/(2*a);
    x2 = (-b - sqrt(delta))/(2*a);

    if (delta == 0)
    printf("PT co nghiem kep la: x1=x2=%lf", x1);
    else if (delta > 0)
    printf("PT co hai nghiem phan biet la: x1=%lf\nx2=%lf", x1, x2);
    else 
    printf("PT vo nghiem");
}