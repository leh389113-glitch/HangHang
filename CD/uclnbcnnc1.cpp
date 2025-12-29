#include <stdio.h>
int main() {
    long long a, b;
    scanf("%lld %lld", &a, &b);
    long long x=a, y=b;
    while (a != 0) {
        int m = a;
        a = b % a;
        b = m;
    }
    long long ucln = b, bcnn = x / ucln * y;
    printf("%lld\n%lld", ucln, bcnn);
    return 0;
}