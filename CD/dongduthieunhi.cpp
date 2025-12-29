#include <stdio.h>
#include <math.h>

int main() {
    int n;
    scanf("%d", &n);
    int a_[1001][5];

    for(int i=0; i<n; i++) {
        for(int j=0; j<5; j++) {
            scanf("%d\n", &a_[n][5]);
        }
    }

    for(int i = 0; i < n; i++) {
            int m = (((a_[i][1]^a_[i][2])%10)^a_[i][3])%a_[i][4];
            if( m == a_[i][5]) {
                printf("%d YES\n", m);
            } 
              else {
                printf("%d NO\n", m);
              }
    }
return 0;
}