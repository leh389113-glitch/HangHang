#include <stdio.h>

int main() {
    int x, y=1.55;
    x=10;
    int *px; //px chứa địa chỉ ô nhớ biến x (px trỏ vào x)
    float *py;
    px=&x; 
    py=&y; //py trỏ vào y
    printf("Dia chi cua x la: %ld", px);
    printf("\nGia tri x la: %ld", x, *px);
    printf("\nDia chi y la:%ld", py);
    
}