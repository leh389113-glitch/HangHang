#include <stdio.h>
#include <math.h>
int main() {
    long long a, b, c= 0;
    scanf("%lld %lld", &a, &b);
    for(long long i=1; i>=1; i++) {
        for(long long j=1; j>=1; j++)
        if(i % a == 0 && j % a == 0 || b % i == 0 && b % j == 0) {
           c += 1;
           
        }
    }
    printf("%lld", c);
    return 0;
}