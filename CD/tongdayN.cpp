#include <stdio.h>
#include <math.h>

int main(){
    int n, s = 0, s1 = 0, s2 = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        s += i;
        if (i % 2 == 0)
        s1 += i;
        else
        s2 += i;
    }
    long long p = s * s1 * s2;
    int tong = s + s1 + s2;
    printf("%d\n%d\n%d\n%d\n%lld\n",s,s1,s2,tong,p);
    if (p > 2712)
    printf("YES");
    else
    printf("NO");
    return 0;
}