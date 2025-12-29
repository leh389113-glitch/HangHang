#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    int n_[2001];

    for(int i=1; i<=a; i++) {
        scanf("%d", &n_[i]);
    }
    for (int i=1; i <= a; i++){
        for (int j=i+1; j<a+1; j++){
            if (n_[i]>n_[j]){
                int hi = n_[i];
                n_[i] = n_[j];
                n_[j] = hi;
            }
        }
    }
    int m = n_[c+1]-n_[c];
    if(m>0) {
        printf("%d", m);
    } else printf("0");
   
return 0;

}