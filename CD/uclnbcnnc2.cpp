#include <stdio.h>
int main() {
    long long a, b;
    scanf("%lld %lld", &a, &b);
    for(long long i=a; i>=1; i--) {
        if(a % i == 0 && b % i == 0) {
            printf("%lld\n%lld", i, (a*b)/i);
            break;
        }
    }
    return 0;
}