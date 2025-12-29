#include <stdio.h>
#include <stdlib.h>

void cd(int x[1001][1001], int a, int b) {
    int s= x[0][0];
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            if (x[i][j]>s) {
                s=x[i][j];
            } 
        }
    }
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            if (s==x[i][j]) {
                printf("%d %d ", i, j);
            } 
        }
    }
}

void ct(int x[1001][1001], int a, int b) {
    int d = x[0][0];
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            if (x[i][j]<d) {
                d=x[i][j];
            } 
        }
    }
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            if (d==x[i][j]) {
                printf("%d %d ", i, j);
            } 
        }
    }
}

int main() {
    int a, b;
    scanf("%d\t%d",&a, &b);
    int x[1001][1001]={0};
    for (int j = 0; j < a; j++) {
            for (int k = 0; k < b; k++) {
            scanf("%d", &x[j][k]);
            }
        }

    cd(x, a, b);
    printf("\n");
    ct(x, a, b);  
    
    return 0;
}