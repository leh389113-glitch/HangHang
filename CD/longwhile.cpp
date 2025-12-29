#include <stdio.h>
int main() {
    int i=1, j=1;
    while (i<=4) {
        while (j<=4) {
            printf("%d\t", i*j);
            j++;
        }
        printf("\n");
        j=1;
        i++;
    }
    return 0;
}