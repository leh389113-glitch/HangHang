#include<iostream>
using namespace std;

class Date {
private:
	int day;
	int month;
	int year;
	
public:
	Date() {}
	
	Date(int day, int month, int year) {
		this.day = day;
		this.month = month;
		this.year = year;
		normalize();
	}
}
	void input() {
		cout << "Nhap ngay : ";
		cin >> day;
		cout << "Nhap thang: ";
        cin >> month;
        cout << "Nhap nam: ";
        cin >> year;
        normalize();
    }
    
	bool isLeapYear(int year) {
    	return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
	}
	
	int daysIn(int month, int year) {
		switch (month) {
        case 1: case 3: case 5: case 7:
        case 8: case 10: case 12:
            return 31;

        case 4: case 6: case 9: case 11:
            return 30;

        case 2:
            if (isLeapYear(year)) return 29;
            else return 28;
            
        default:
            cout << "Khong hop le!\n";
            return -1;
    }
        
    void normalize() {
    	if (month < 1) month = 1;
    	if (month > 12) month = 12;
    	
    	int maxDay = daysIn(month);
    	if (day < 1) day = 1;
    	if (day > maxDay) day = maxDay;
    	
    	if (year < 1) year = 1;
	}
	
	void advance(int y, int m, int d) {
		year += y;
		month += m;
		day += d;
		
		while (month > 12) {
            month -= 12;
            year++;
        }
        while (month < 1) {
            month += 12;
            year--;
        }
        while (day > daysIn(month, year)) {
            day -= daysIn(month, year);
            month++;
            if (month > 12) {
                month = 1;
                year++;
            }
        }

        while (day < 1) {
            month--;
            if (month < 1) {
                month = 12;
                year--;
            }
            day += daysIn(month, year);
        }
		
	}
	
	void reset(int d, int m, int y) {
        day = d;
        month = m;
        year = y;
        normalize();
    }
	
	void print() const {
        cout << day << "-" << month << "-" << year << endl;
    }
	friend int operator-(const Date& a, const Date& b) {
		int day1 = a.year * isLeapYear(a.year) ? 366 : 365 + a.day + a.month * a.daysIn(a.year, year);
		int day2 = b.year * isLeapYear(b.year)) ? 366 : 365 + b.day + b.month * b.daysIn(b.year, year);
		return abs(day1 - day2);
	}
  		
