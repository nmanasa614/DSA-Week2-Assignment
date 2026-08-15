#include <iostream>
using namespace std;

class Stack {
private:
    static const int SIZE = 3;
    int arr[SIZE];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(int value) {
        if (top == SIZE - 1) {
            cout << "Overflow: Stack is full.\n";
            return;
        }

        arr[++top] = value;
        cout << value << " pushed.\n";
    }

    void pop() {
        if (top == -1) {
            cout << "Underflow: Stack is empty.\n";
            return;
        }

        cout << arr[top] << " popped.\n";
        top--;
    }

    void display() {
        cout << "Stack size: " << top + 1 << "/" << SIZE << '\n';
    }
};

int main() {
    Stack stack;

    // Demonstrate overflow
    stack.push(10);
    stack.push(20);
    stack.push(30);
    stack.push(40);  // Overflow

    stack.display();

    // Remove all elements
    stack.pop();
    stack.pop();
    stack.pop();

    // Demonstrate underflow
    stack.pop();

    return 0;
}
