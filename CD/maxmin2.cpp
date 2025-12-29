#include <stdio.h>

int main() {
    int a, b, s=0;
    scanf("%d\t%d",&a, &b);
    int x[101][101]={0};
    for (int j = 0; j < a; j++) {
            for (int k = 0; k < b; k++) {
            scanf("%d", &x[j][k]);
        }
    }
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            if (x[i][j]>s) {
                s=x[i][j];
                printf("%d %d\n", i, j);
            } 
        }
    }
    int d=s;
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            if (x[i][j]<d) {
                d=x[i][j];
                printf("%d %d", i, j);
            } 
        }
    }
    return 0;
}