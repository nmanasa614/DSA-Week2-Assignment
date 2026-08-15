#include <iostream>
using namespace std;

class Queue {
private:
    static const int SIZE = 5;
    int arr[SIZE];
    int front;
    int rear;

public:
    Queue() {
        front = 0;
        rear = -1;
    }

    bool isFull() {
        return rear == SIZE - 1;
    }

    bool isEmpty() {
        return front > rear;
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue Overflow.\n";
            return;
        }

        arr[++rear] = value;
        cout << value << " inserted into queue.\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow.\n";
            return;
        }

        cout << arr[front] << " removed from queue.\n";
        front++;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }

        cout << "Queue: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << '\n';
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.display();

    q.dequeue();
    q.display();

    return 0;
}
