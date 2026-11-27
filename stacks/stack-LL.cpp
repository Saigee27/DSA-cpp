
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Stack {
    Node* top;

public:
    Stack() {
        top = nullptr;
    }

    // Insert element
    void push(int value) {
        Node* newNode = new Node;

        newNode->data = value;
        newNode->next = top;

        top = newNode;

        cout << value << " pushed into stack.\n";
    }

    // Remove top element
    void pop() {
        if (top == nullptr) {
            cout << "Stack Underflow!\n";
            return;
        }

        Node* temp = top;

        cout << "Popped element: " << top->data << endl;

        top = top->next;

        delete temp;
    }

    // View top element
    void peek() {
        if (top == nullptr) {
            cout << "Stack is empty!\n";
            return;
        }

        cout << "Top element: " << top->data << endl;
    }

    // Display stack
    void display() {
        if (top == nullptr) {
            cout << "Stack is empty!\n";
            return;
        }

        Node* temp = top;

        cout << "Stack elements (top to bottom): ";

        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    // Free remaining nodes
    ~Stack() {
        while (top != nullptr) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main() {
    Stack s;
    int choice, value;

    do {
        cout << "\n--- STACK USING LINKED LIST ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                s.peek();
                break;

            case 4:
                s.display();
                break;

            case 5:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
