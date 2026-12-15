
#include <iostream>
#include <deque>
using namespace std;

int main()
{
    deque<int> dq;
    int choice, value;

    do
    {
        cout << "\n--- DEQUE USING STL ---\n";
        cout << "1. Insert Front\n";
        cout << "2. Insert Rear\n";
        cout << "3. Delete Front\n";
        cout << "4. Delete Rear\n";
        cout << "5. Peek Front\n";
        cout << "6. Peek Rear\n";
        cout << "7. Display\n";
        cout << "8. Check Size\n";
        cout << "9. Check Empty\n";
        cout << "10. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                dq.push_front(value);
                cout << value << " inserted at front.\n";
                break;

            case 2:
                cout << "Enter value: ";
                cin >> value;
                dq.push_back(value);
                cout << value << " inserted at rear.\n";
                break;

            case 3:
                if (dq.empty())
                    cout << "Deque Underflow!\n";
                else
                {
                    cout << dq.front() << " deleted from front.\n";
                    dq.pop_front();
                }
                break;

            case 4:
                if (dq.empty())
                    cout << "Deque Underflow!\n";
                else
                {
                    cout << dq.back() << " deleted from rear.\n";
                    dq.pop_back();
                }
                break;

            case 5:
                if (dq.empty())
                    cout << "Deque is empty.\n";
                else
                    cout << "Front: " << dq.front() << endl;
                break;

            case 6:
                if (dq.empty())
                    cout << "Deque is empty.\n";
                else
                    cout << "Rear: " << dq.back() << endl;
                break;

            case 7:
                if (dq.empty())
                    cout << "Deque is empty.\n";
                else
                {
                    cout << "Deque: ";

                    for (int x : dq)
                        cout << x << " ";

                    cout << endl;
                }
                break;

            case 8:
                cout << "Deque size: " << dq.size() << endl;
                break;

            case 9:
                if (dq.empty())
                    cout << "Deque is empty.\n";
                else
                    cout << "Deque is not empty.\n";
                break;

            case 10:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 10);

    return 0;
}
