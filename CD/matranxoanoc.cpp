#include <stdio.h>

int main() {
    int a;
    scanf("%d", &a);
    int n[a][a], b=1;
    int d1 = 0, d2 = a-1, c1 = 0, c2 = a - 1;
    while (d1 <= d2 && c1 <= c2) {
        for( int i = c1; i <= c2; i++){
            n[d1][i] = b;
            ++b;
        }
        ++d1;
        for (int i = d1; i <= d2; i++){
            n[i][c2] = b;
            ++b;
        }
        
    }

}