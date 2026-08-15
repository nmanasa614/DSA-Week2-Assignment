#include <iostream>
using namespace std;

class Stack {
private:
    static const int SIZE = 5;
    int arr[SIZE];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(int value) {
        if (top == SIZE - 1) {
            cout << "Stack Overflow.\n";
            return;
        }

        arr[++top] = value;
        cout << value << " pushed.\n";
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow.\n";
            return;
        }

        cout << arr[top] << " popped.\n";
        top--;
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty.\n";
            return;
        }

        cout << "Stack: ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << '\n';
    }
};

int main() {
    Stack stack;

    stack.push(10);
    stack.push(20);
    stack.push(30);

    stack.display();

    stack.pop();
    stack.display();

    return 0;
}
