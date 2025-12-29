#include <stdio.h>
int main() {
    int a, b, c, d;
    scanf("%d%d\n%d%d", &a, &b, &c, &d);
    if(a == 1 && b == 1) {
        printf("0");
    } else if(a<=2 && b<=2) {
        printf("%d", a*b-1);
    } else if((c==1 || c==a) && (d==1 || d==b)) {
        printf("3");
    } else if((c==1 || c==a) || (d==1 || d==b)) {
        printf("5");
    } else {
        printf("8");
    }
    return 0;
}