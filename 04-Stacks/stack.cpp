#include <iostream>
using namespace std;
#define size 5
int stack[size] , top = -1;

void push(int val);
int pop();
int peek();
void display();

int main() {
    push(5);
    push(10);
    push(15);
    display();
    pop();
    display();
    return 0;
}

void push(int val) {
    if(top == size - 1) {
        cout << "Stack is overflow." << endl;
    }
    else {
        top++;
        stack[top] = val;
    }
}

int pop() {
    if(top == -1) {
        cout << "Stack underflow." << endl;
    }
    else {
        return stack[top--];
    }
}

int peek() {
    if (top == -1) {
        cout << "Stack underflow." << endl;
    }
    else {
        return stack[top];
    }
}

void display() {
    if(top == -1) {
        cout << "Stack underflow." << endl;
    }
    else {
        for(int i = top; i >= 0; i--) {
            cout << stack[i] << endl;
        }
    }
}