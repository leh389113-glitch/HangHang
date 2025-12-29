#include <stdio.h>

int main() {
    float diem;
    scanf("%d", &diem);

    if (diem<5.0) {
        printf("F\nNO");
    } else if (diem<6.0) {
        printf("D\nYES");
    } else if (diem<7.0) {
        printf("C\nYES");
    } else if (diem<8.5) {
        printf("B\nYES");
    } else {
        printf("A\nYES");
    }

    return 0;
}