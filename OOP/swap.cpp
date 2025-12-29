#include <iostream>
using namespace std;

void swap(int &a, int &b) { 
    int lp = a;
    a = b;
    b = lp;
}

int main() {
    int a = 5;
    int b = 10;
    swap(a, b); 
    cout << "a=" << a << "; b=" << b;
    return 0;
}