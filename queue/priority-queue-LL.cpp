
#include <iostream>
using namespace std;

struct Node
{
    int data;
    int priority;
    Node* next;
};

class PriorityQueue
{
    Node* front;

public:
    PriorityQueue()
    {
        front = nullptr;
    }

    bool isEmpty()
    {
        return front == nullptr;
    }

    void enqueue(int value, int priority)
    {
        Node* newNode = new Node;

        newNode->data = value;
        newNode->priority = priority;
        newNode->next = nullptr;

        // Insert at the beginning if the queue is empty
        // or the new element has higher priority.
        if (isEmpty() || priority < front->priority)
        {
            newNode->next = front;
            front = newNode;
        }
        else
        {
            Node* temp = front;

            // Find the correct insertion position.
            // Equal priorities retain insertion order.
            while (temp->next != nullptr &&
                   temp->next->priority <= priority)
            {
                temp = temp->next;
            }

            newNode->next = temp->next;
            temp->next = newNode;
        }

        cout << value << " inserted with priority "
             << priority << ".\n";
    }

    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Priority Queue Underflow!\n";
            return;
        }

        Node* temp = front;

        cout << temp->data << " removed.\n";

        front = front->next;

        delete temp;
    }

    void peek()
    {
        if (isEmpty())
        {
            cout << "Priority Queue is empty.\n";
            return;
        }

        cout << "Highest priority element: "
             << front->data << endl;

        cout << "Priority: "
             << front->priority << endl;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Priority Queue is empty.\n";
            return;
        }

        Node* temp = front;

        cout << "\nValue\tPriority\n";

        while (temp != nullptr)
        {
            cout << temp->data << "\t"
                 << temp->priority << endl;

            temp = temp->next;
        }
    }

    ~PriorityQueue()
    {
        while (front != nullptr)
        {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
    }
};

int main()
{
    PriorityQueue pq;
    int choice, value, priority;

    do
    {
        cout << "\n--- PRIORITY QUEUE MENU ---\n";
        cout << "1. Insert\n";
        cout << "2. Delete\n";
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

                cout << "Enter priority: ";
                cin >> priority;

                pq.enqueue(value, priority);
                break;

            case 2:
                pq.dequeue();
                break;

            case 3:
                pq.peek();
                break;

            case 4:
                pq.display();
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
