#include <stdio.h>
int main() {
    int a, b, c, s;
   printf("Diem chuyen can:");
   scanf ("%d", &a);
   printf("Diem giua ki:");
   scanf ("%d", &b);
   printf("Diem cuoi ki:");
   scanf ("%d", &c);
   s = a*0.1 + b*0.4 + c*0.5;
   printf("Diem hoc phan: %d", s);
}