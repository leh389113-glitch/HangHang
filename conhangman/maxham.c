#include <stdio.h>

int max(int n) {
    int h[n], max;
    for(int i=0; i<n; i++) {
        scanf("%d", &h[i]);
        max=h[0];
    }
    for(int i=0; i<n; i++) {
        if(h[i]>max)
        max=h[i];
    }
    return max;
}

int main() {
    int n;
    printf("So: ");
    scanf("%d", &n);
    printf("gtri lon nhat la: %d", max(n));
}