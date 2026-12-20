
#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q;
    int choice, value;

    do
    {
        cout << "\n--- QUEUE USING STL ---\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek Front\n";
        cout << "4. Peek Rear\n";
        cout << "5. Display\n";
        cout << "6. Check Size\n";
        cout << "7. Check Empty\n";
        cout << "8. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;

                q.push(value);
                cout << value << " inserted.\n";
                break;

            case 2:
                if (q.empty())
                {
                    cout << "Queue Underflow!\n";
                }
                else
                {
                    cout << q.front() << " deleted.\n";
                    q.pop();
                }
                break;

            case 3:
                if (q.empty())
                    cout << "Queue is empty.\n";
                else
                    cout << "Front: " << q.front() << endl;
                break;

            case 4:
                if (q.empty())
                    cout << "Queue is empty.\n";
                else
                    cout << "Rear: " << q.back() << endl;
                break;

            case 5:
            {
                if (q.empty())
                {
                    cout << "Queue is empty.\n";
                    break;
                }

                queue<int> temp = q;

                cout << "Queue: ";

                while (!temp.empty())
                {
                    cout << temp.front() << " ";
                    temp.pop();
                }

                cout << endl;
                break;
            }

            case 6:
                cout << "Queue size: " << q.size() << endl;
                break;

            case 7:
                if (q.empty())
                    cout << "Queue is empty.\n";
                else
                    cout << "Queue is not empty.\n";
                break;

            case 8:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 8);

    return 0;
}
