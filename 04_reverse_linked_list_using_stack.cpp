#include <iostream>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = nullptr;
    }

    void insertAtEnd(int value) {
        Node* newNode = new Node(value);

        if (head == nullptr) {
            head = newNode;
            return;
        }

        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }

        current->next = newNode;
    }

    void display() {
        Node* current = head;

        while (current != nullptr) {
            cout << current->data << " -> ";
            current = current->next;
        }

        cout << "NULL\n";
    }

    void reverseUsingStack() {
        if (head == nullptr || head->next == nullptr) {
            return;
        }

        stack<Node*> nodes;
        Node* current = head;

        while (current != nullptr) {
            nodes.push(current);
            current = current->next;
        }

        head = nodes.top();
        nodes.pop();

        current = head;

        while (!nodes.empty()) {
            current->next = nodes.top();
            nodes.pop();
            current = current->next;
        }

        current->next = nullptr;
    }

    ~LinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    LinkedList list;

    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    list.insertAtEnd(40);

    cout << "Original list: ";
    list.display();

    list.reverseUsingStack();

    cout << "Reversed list: ";
    list.display();

    return 0;
}
