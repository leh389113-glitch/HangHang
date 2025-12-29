#include <stdio.h>
int main() {
    int n, temp, a, k;
    scanf("%d", &n);
    int size = 2 * n -1;
    for (k = 1; k<=n; k++) {
        temp = n;
        for (a = 1; a <= k; a++) {
            printf("%d",temp);
            temp--;
        }
        temp++;
        for (a = 1; a <= size - 2 * k + 1; a++) {
            printf("%d", temp);
        }
        temp++;
        for (a = k-1;a >= 1; a--) {
            printf("%d", temp);
            temp++;     
        }
        printf("\n");
    }
    for (k = n-1; k>=1; k--) {
        temp = n;
        for (a=1; a<=k; a++) {
            printf("%d", temp);
            temp--;
        }
        temp++;
        for ( a = 1; a <= size -2 *k +1; a++) {
            printf("%d", temp);
        }
        temp++;
        for (a=k-1; a>= 1; a--) {
            printf("%d", temp);
            temp++;
        }
        if (k!=1)
        printf("\n");
    }
    return 0;
}