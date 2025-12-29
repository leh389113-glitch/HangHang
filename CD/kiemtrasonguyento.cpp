#include <stdio.h>
#include <math.h>

int main() {
    long long n, z = 0;
    scanf("%lld", &n);
    if (n < 2)
    printf("NO");
    else {
        for (long long i=2; i <= sqrt(n); i++) {
            if (n % i == 0) {
                printf("NO");
                z=1;
                break;
            }
        }
        if (z==0) 
        printf("YES");
    }
    return 0;
}