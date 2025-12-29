#include <stdio.h>
#include <math.h>
int main() {
    int n;
    scanf("%d", &n);
    for (int i = 2; i <= sqrt(n);) {
        if(n % i == 0) {
            n/= i;
            printf("%d ", i);
            printf("x ");
        }
        else i++;

    }
    printf("%d",n);
    return 0;
}