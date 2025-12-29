#include <stdio.h>
int main(){
    int n;
    scanf("%d\n",&n);
    int a[n][1];
    for (int i= 0; i < n; i++){
        scanf("%d",&a[i][1]);
    } 
    for (int i = 0; i < n ; i++) {
            if (a[i][1] % 2024 == 0 ) {
                printf("YES\n");
            } else if (a[i][1] % 2025 == 0 ) {
                printf("YES\n");
            } else if ((a[i][1] % 2024) % 2025 == 0) {
                printf("YES\n");
            }  else printf("NO\n");
    }
    return 0;
}