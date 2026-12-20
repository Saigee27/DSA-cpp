
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

class CircularQueue
{
    Node* front;
    Node* rear;

public:
    CircularQueue()
    {
        front = nullptr;
        rear = nullptr;
    }

    bool isEmpty()
    {
        return front == nullptr;
    }

    void enqueue(int value)
    {
        Node* newNode = new Node;
        newNode->data = value;

        if (isEmpty())
        {
            front = rear = newNode;
            rear->next = front;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
            rear->next = front;
        }

        cout << value << " inserted.\n";
    }

    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue Underflow!\n";
            return;
        }

        Node* temp = front;

        cout << temp->data << " deleted.\n";

        if (front == rear)
        {
            front = rear = nullptr;
        }
        else
        {
            front = front->next;
            rear->next = front;
        }

        delete temp;
    }

    void peek()
    {
        if (isEmpty())
        {
            cout << "Queue is empty.\n";
            return;
        }

        cout << "Front element: " << front->data << endl;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is empty.\n";
            return;
        }

        Node* temp = front;

        cout << "Queue: ";

        do
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        while (temp != front);

        cout << endl;
    }

    ~CircularQueue()
    {
        if (isEmpty())
            return;

        rear->next = nullptr;

        while (front != nullptr)
        {
            Node* temp = front;
            front = front->next;
            delete temp;
        }

        rear = nullptr;
    }
};

int main()
{
    CircularQueue q;
    int choice, value;

    do
    {
        cout << "\n--- CIRCULAR QUEUE MENU ---\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                q.enqueue(value);
                break;

            case 2:
                q.dequeue();
                break;

            case 3:
                q.peek();
                break;

            case 4:
                q.display();
                break;

            case 5:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
