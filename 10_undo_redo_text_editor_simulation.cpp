#include <iostream>
#include <stack>
#include <string>
using namespace std;

class TextEditor {
private:
    string text;
    stack<string> undoStack;
    stack<string> redoStack;

public:
    void typeText(const string& newText) {
        undoStack.push(text);
        text += newText;

        // A new action clears the redo history.
        while (!redoStack.empty()) {
            redoStack.pop();
        }
    }

    void undo() {
        if (undoStack.empty()) {
            cout << "Nothing to undo.\n";
            return;
        }

        redoStack.push(text);
        text = undoStack.top();
        undoStack.pop();
    }

    void redo() {
        if (redoStack.empty()) {
            cout << "Nothing to redo.\n";
            return;
        }

        undoStack.push(text);
        text = redoStack.top();
        redoStack.pop();
    }

    void display() const {
        cout << "Current text: \"" << text << "\"\n";
    }
};

int main() {
    TextEditor editor;
    int choice;
    string input;

    do {
        cout << "\n--- Undo-Redo Text Editor ---\n";
        cout << "1. Type text\n";
        cout << "2. Undo\n";
        cout << "3. Redo\n";
        cout << "4. Display text\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        cin.ignore();

        switch (choice) {
            case 1:
                cout << "Enter text: ";
                getline(cin, input);
                editor.typeText(input);
                break;

            case 2:
                editor.undo();
                break;

            case 3:
                editor.redo();
                break;

            case 4:
                editor.display();
                break;

            case 5:
                cout << "Program ended.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}
