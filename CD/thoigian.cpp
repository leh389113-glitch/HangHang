#include <stdio.h>

int main() {
    int a=60, b;
    scanf("%d", &b);
    int c=b/a;
    b %= a;
    printf("%02d:%02d:%02d", c/a, c%a, b);

    return 0;
}