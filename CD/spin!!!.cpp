#include <stdio.h>

int main () {
    int a;
    scanf("%d",&a);
    int x[a][a];
    for (int j = 0; j < a; j++) {
        for (int k = 0; k < a; k++) {
        scanf("%d", &x[j][k]);
        }
    }
    int d1=0, d2=a-1, c1=0, c2=a-1;
    for (int i = c2; i >= c1; i--){
        for (int j = 0; j <= d2; j++){
            printf("%d ", x[j][i]);
        }
        printf("\n");
    }
    return 0;
}