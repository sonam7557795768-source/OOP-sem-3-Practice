// Implement a class template to create a stack or queue data structure.
#include <iostream>
using namespace std;

template <class T>
class Stack {
    T arr[100];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T x) {
        if(top == 99) {
            cout << "Stack Overflow" << endl;
        }
        else {
            top++;
            arr[top] = x;
            cout << x << " pushed into stack" << endl;
        }
    }

    void pop() {
        if(top == -1) {
            cout << "Stack Underflow" << endl;
        }
        else {
            cout << arr[top] << " popped from stack" << endl;
            top--;
        }
    }

    void display() {
        if(top == -1) {
            cout << "Stack is empty";
        }
        else {
            for(int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
        }
        cout << endl;
    }
};
int main() {
    Stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.pop();
    s.display();
    return 0;
}
