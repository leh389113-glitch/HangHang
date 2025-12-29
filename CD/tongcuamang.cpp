#include <stdio.h>
#include <math.h>
int main() {
    int a, b, sum = 0, sum_digit = 0;
    scanf("%d", &a);
    for( int i = 0; i < a; i++) {
        scanf("%d", &b);
        int arr[b];
        for( int j = 0; j < b; j++) {
            scanf("%d", &arr[j]);
            sum += arr[j];
            while (arr[j] != 0) {
                sum_digit += arr[j] % 10;
                arr[j] /= 10;
            }
        }
        int hieu = abs(sum - sum_digit);
        printf("%d\n", hieu);
    }
    return 0;
}