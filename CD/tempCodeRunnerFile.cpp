#include <stdio.h>

void swap(int *n, int *m) {
    int tmp = *n;
    *n=*m;
    *m=tmp;
}
int main() {
    int a=1, b=99;
        swap(&a, &b);
        printf("%d %d", a, b);
        return 0;
}