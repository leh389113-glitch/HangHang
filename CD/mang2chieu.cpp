#include <stdio.h>
#include <stdlib.h>

int main() {
    int ma_tran[4][3];

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &ma_tran[i][j]);
        }
        printf("\n");
    }

    for ( int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", ma_tran[i][j]);
        }
        printf("\n");
    }
    return 0;
}