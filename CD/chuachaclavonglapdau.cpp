#include <stdio.h>
#include <math.h>

int main() {
    long long n;
    scanf("%lld", &n);
    double sum= 0.0;

    for (long long i=1; i<=n; i++) {
        long long a = 2 * i - 1;
        long long b = 4 + a*a*a*a;
        sum += (double) a / b;
    }
    printf("%.6lf\n", sum);
    return 0;
}