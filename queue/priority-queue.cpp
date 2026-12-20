
#include <iostream>
using namespace std;

#define MAX 100

struct Element
{
    int data;
    int priority;
};

class PriorityQueue
{
    Element arr[MAX];
    int size;

public:
    PriorityQueue()
    {
        size = 0;
    }

    bool isEmpty()
    {
        return size == 0;
    }

    bool isFull()
    {
        return size == MAX;
    }

    void enqueue(int value, int priority)
    {
        if (isFull())
        {
            cout << "Priority Queue Overflow!\n";
            return;
        }

        int i = size - 1;

        // Shift lower-priority elements to the right.
        while (i >= 0 && arr[i].priority > priority)
        {
            arr[i + 1] = arr[i];
            i--;
        }

        arr[i + 1].data = value;
        arr[i + 1].priority = priority;

        size++;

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

        cout << arr[0].data << " removed.\n";

        for (int i = 0; i < size - 1; i++)
        {
            arr[i] = arr[i + 1];
        }

        size--;
    }

    void peek()
    {
        if (isEmpty())
        {
            cout << "Priority Queue is empty.\n";
            return;
        }

        cout << "Highest priority element: "
             << arr[0].data << endl;

        cout << "Priority: " << arr[0].priority << endl;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Priority Queue is empty.\n";
            return;
        }

        cout << "\nValue\tPriority\n";

        for (int i = 0; i < size; i++)
        {
            cout << arr[i].data << "\t"
                 << arr[i].priority << endl;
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
