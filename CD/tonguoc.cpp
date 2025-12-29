#include <stdio.h>
int main() {
    int a, i;
    scanf("%d", &a);
    int s = a;
    for( i=1; i<=a/2; i++) {
        if (a % i == 0) {
            s += i;
        }
    }
    printf("%d", s);
    return 0;
}