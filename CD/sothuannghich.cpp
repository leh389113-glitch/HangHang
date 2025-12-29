#include <stdio.h>
#include <math.h>

int main() {
    int n, m = 0;
    scanf("%d", &n);
    int temp = n;
    while (n > 0) {
        m = m * 10 + n % 10;
        n /= 10;
    }
    if (m == temp)
    printf("YES");
    else
    printf("NO");
    return 0;
}