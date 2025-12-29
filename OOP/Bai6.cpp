#include <iostream>

using namespace std;
#define MAX_SIZE 100

class Stack {
private:
    int arr[MAX_SIZE];
    int top;

public:

    Stack() {
        top = -1;
    }

    ~Stack() {}

    bool isEmpty() {
        return (top == -1);
    }

    bool isFull() {
        return (top == MAX_SIZE - 1);
    }

    void push(int value) {
        if (isFull()) {
            cout << "Loi: Ngan xep day (Stack Overflow)!" << endl;
            return;
        }
        arr[++top] = value;
        cout << "Da them " << value << " vao ngan xep." << endl;
    }
    int pop() {
        if (isEmpty()) {
            cout << "Loi: Ngan xep rong (Stack Underflow)!" << endl;
            return -1;
        }

        int value = arr[top--];
        cout << "Da lay " << value << " ra khoi ngan xep." << endl;
        return value;
    }

    void printStack() {
        if (isEmpty()) {
            cout << "Ngan xep hien tai rong." << endl;
            return;
        }
        cout << "Noi dung ngan xep (tu dinh xuong day):" << endl;
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << endl;
        }
    }
    int peek() {
        if (isEmpty()) {
            cout << "Loi: Ngan xep rong!" << endl;
            return -1;
        }
        return arr[top];
    }
};
