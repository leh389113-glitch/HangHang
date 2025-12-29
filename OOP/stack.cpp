#include <iostream>
using namespace std;

// ngăn xếp first in last out 

class stack{
    private:
        int st[100], top;
    public:
        stack(){
            top = -1; //khởi tạo giá trị ban đầu ngăn xếp rỗng dưới đáy(0) là -1
        }
        bool isEmpty(){
            bool ok = false;
            if(top==-1)
                ok=true; // khác rỗng thì bằng -1 
            return(ok);
        }
        bool isFull(){
            bool ok = false;
            if(top == 99)
                ok = true;
            return(ok);
        }
        void push(int n){
            if(!isFull()){
                top++;
                st[top] = n;
            }
            else
                cout<<endl<<"Stack is full";
        }
        int pop() {
            if(!isEmpty()){
                int n = st[top];
                top--;
                return (n);
            }
            else
                cout<<endl<<"Stack is Empty";
                return -1;
        }
        void in(){
            while(!isEmpty())
                cout<<pop();
        }
};
int main(){
    stack s;
    for(int i=5; i<10; i++)
        s.push(i);
    cout<<"Noi dung cua stack: "; s.in();
}