#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    int ma_tran1[101][101]={0};
    int ma_tran2[101][101]={0};

    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            for (int k = 0; k < c; k++) {
            scanf("%d", &ma_tran1[j][k]);
            }
        }
        for (int j = 0; j < b; j++) {
           for (int k = 0; k < c; k++) {
            ma_tran2[j][k] += ma_tran1[j][k];
        }
    }
    }
    for (int j = 0; j < b; j++) {
        for (int k = 0; k < c; k++) {
            printf("%d ", ma_tran2[j][k]); 
        }
        printf("\n");
    }

    return 0;
}