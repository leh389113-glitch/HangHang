#include<stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    for(int i=0;i<n; i++){
        int a[100], b[100];
        scanf("%d %d", &a[i], &b[i]);
        int c=a[i] - 7*b[i];
        if (c>0) printf("%d ", c);
        else if ((c<0)||(c==0)) printf("%d ", 0);
        }
    return 0;
}