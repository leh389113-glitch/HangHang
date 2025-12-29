#include <stdio.h>
int main() {
    int day, month, year;
    char c;
    scanf("%d%c%d%c%d", &day, &c, &month, &c, &year);
    day--;
    if(day==0){
        if (month == 1) { 
            day = 31;
            month = 12;
            year--;  
        } else if (month == 2) {
            day = 31;
            month = 1;
        } else if (month == 3) {
            if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
                day = 29;
            } else {
                day = 28;
            }
            month = 2;
        } else if (month == 4 || month == 6 || month == 9 || month == 11) {
            day = 31;
            month--;
        } else {
            day = 30;
            month--;
        }
    }
    printf("%d/%d/%d\n", day, month, year);
    
    return 0;
}
