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
        cout << "Element pushed successfully.\n";
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow.\n";
            return;
        }

        cout << "Popped element: " << arr[top] << '\n';
        top--;
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty.\n";
            return;
        }

        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << '\n';
    }
};

int main() {
    Stack stack;
    int choice, value;

    do {
        cout << "\n--- Stack Menu ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                stack.push(value);
                break;

            case 2:
                stack.pop();
                break;

            case 3:
                stack.display();
                break;

            case 4:
                cout << "Program ended.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 4);

    return 0;
}
