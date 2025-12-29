#include <stdio.h>
#include <conio.h>

long int gt(int n) {
    long int gt=1;
    for(int i=1; i<=n; i++) {
        gt=gt*i;
    }
    return gt;
}

int main() {
    int n,k;
    scanf("%d", &n);
    scanf("\n%d",&k);
    printf("\nTo hop chap k cua n la %ld", gt(n)/(gt(k)*gt(n-k)));
}