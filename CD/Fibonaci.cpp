#include <stdio.h>
int main(){
    int n;
    long long f, f1, f2;
    scanf("%d", &n);
    f1 = f2 = f = 1;
    for (int i = 3; i<=n; i++) {
        f = f1 + f2;
        f1=f2;
        f2 = f;
    }
    if (n==0)
    printf("0");
    else {
        long long s = f;
        while (s > 9) {
            f = s;
            s = 0;
            while (f > 0) {
                s += f % 10;
                f /= 10;
            }
        }
        printf("%lld", s);
    }
    return 0;
}