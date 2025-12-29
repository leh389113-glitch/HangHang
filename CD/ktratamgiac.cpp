#include <stdio.h>
int main () {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    int x;
    if(a + b > c && b + c > a && a + c > b){
        if( a == b &&b ==c) {
            x=4;
        } else if( a == b || b == c || c == a) {
            x=3;
        } else if( a*a + b*b == c*c || b*b + c*c == a*a || a*a + c*c == b*b) {
            x=2;
        } else {
            x=1;
        }
    } else {
        x=0;
    }
    printf("%d", x);

    return 0;
}