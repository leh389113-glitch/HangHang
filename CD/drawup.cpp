#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    int temp = 1;
    for ( int i = 1; i <= n + 1; i++) {
        for (int j=1; j <= n; j++) {
            if (temp % n == 0) {
                printf("%d ",n);
                temp = n;
            }
            else
            printf("%d ", (temp + n) % n);
            temp++;
        }
        temp = temp + n - 1;
        printf("\n");
    }
    return 0;
}