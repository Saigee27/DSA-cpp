
#include <iostream>
#include <queue>
using namespace std;

int main()
{
    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;

    int choice, value;

    do
    {
        cout << "\n--- PRIORITY QUEUE USING STL ---\n";
        cout << "1. Insert into Max Heap\n";
        cout << "2. Delete from Max Heap\n";
        cout << "3. Display Max Heap\n";
        cout << "4. Insert into Min Heap\n";
        cout << "5. Delete from Min Heap\n";
        cout << "6. Display Min Heap\n";
        cout << "7. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;

                maxHeap.push(value);
                cout << value << " inserted into Max Heap.\n";
                break;

            case 2:
                if (maxHeap.empty())
                {
                    cout << "Max Heap is empty.\n";
                }
                else
                {
                    cout << maxHeap.top() << " deleted.\n";
                    maxHeap.pop();
                }
                break;

            case 3:
            {
                if (maxHeap.empty())
                {
                    cout << "Max Heap is empty.\n";
                    break;
                }

                priority_queue<int> temp = maxHeap;

                cout << "Max Heap elements: ";

                while (!temp.empty())
                {
                    cout << temp.top() << " ";
                    temp.pop();
                }

                cout << endl;
                break;
            }

            case 4:
                cout << "Enter value: ";
                cin >> value;

                minHeap.push(value);
                cout << value << " inserted into Min Heap.\n";
                break;

            case 5:
                if (minHeap.empty())
                {
                    cout << "Min Heap is empty.\n";
                }
                else
                {
                    cout << minHeap.top() << " deleted.\n";
                    minHeap.pop();
                }
                break;

            case 6:
            {
                if (minHeap.empty())
                {
                    cout << "Min Heap is empty.\n";
                    break;
                }

                priority_queue<int, vector<int>, greater<int>> temp = minHeap;

                cout << "Min Heap elements: ";

                while (!temp.empty())
                {
                    cout << temp.top() << " ";
                    temp.pop();
                }

                cout << endl;
                break;
            }

            case 7:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 7);

    return 0;
}
