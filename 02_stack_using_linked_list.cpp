#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class Stack {
private:
    Node* topNode;

public:
    Stack() {
        topNode = nullptr;
    }

    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = topNode;
        topNode = newNode;

        cout << value << " pushed into stack.\n";
    }

    void pop() {
        if (topNode == nullptr) {
            cout << "Stack Underflow.\n";
            return;
        }

        Node* temp = topNode;
        cout << temp->data << " popped from stack.\n";
        topNode = topNode->next;
        delete temp;
    }

    void peek() {
        if (topNode == nullptr) {
            cout << "Stack is empty.\n";
            return;
        }

        cout << "Top element: " << topNode->data << '\n';
    }

    void display() {
        if (topNode == nullptr) {
            cout << "Stack is empty.\n";
            return;
        }

        Node* current = topNode;

        cout << "Stack: ";
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << '\n';
    }

    ~Stack() {
        while (topNode != nullptr) {
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }
};

int main() {
    Stack stack;

    stack.push(10);
    stack.push(20);
    stack.push(30);

    stack.display();
    stack.peek();

    stack.pop();
    stack.display();

    return 0;
}
