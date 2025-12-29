#include <stdio.h>
int main() {
    int n, s=0, t=0, a;
    scanf("%d", &n);
    int a1_[101];

    for(int i=0; i<n; i++) {
        scanf("%d", &a1_[n]);
    }
    for(int i=0; i<n; i++) {
        a=t;
        t=0;
        s=a1_[i];
        for(int j=i+1; j<=s; j++) {
            a1_[j] += 1;
            a1_[i]=a1_[j];
            for(int i=0; i<n; i++) {
                if(a1_[i]%2==0) {
                    t+= a1_[i];
                }
                if(t<a) {
                    printf("%d", a);
                }
            }
        }  
    }
    printf("%d", a);
}
