#include <stdio.h>

void xinchao() {
        printf("Xinchao\n");   
}
int tong(int n) {
        int sum = 0;
        for (int i = 1; i <= n; i++) sum += i;
        return sum;
    }
int giaithua(int n) {
    int gt = 1;
    for (int i =1; i<=n; i++) gt *= i;
    return gt;
}
int main () {
        xinchao ();
        int s=tong(5);
        printf("%d", s);
        int t = giaithua(5);
        printf("\n%d", t);
        return 0;
}