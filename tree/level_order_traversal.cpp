
#include <iostream>
#include <queue>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Insert nodes into a BST
Node* insert(Node* root, int value)
{
    if (root == nullptr)
    {
        Node* temp = new Node;
        temp->data = value;
        temp->left = nullptr;
        temp->right = nullptr;
        return temp;
    }

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Level Order Traversal
void levelOrder(Node* root)
{
    if (root == nullptr)
    {
        cout << "Tree is empty.\n";
        return;
    }

    queue<Node*> q;

    q.push(root);

    while (!q.empty())
    {
        Node* current = q.front();
        q.pop();

        cout << current->data << " ";

        if (current->left != nullptr)
            q.push(current->left);

        if (current->right != nullptr)
            q.push(current->right);
    }

    cout << endl;
}

// Free allocated memory
void destroyTree(Node* root)
{
    if (root == nullptr)
        return;

    destroyTree(root->left);
    destroyTree(root->right);

    delete root;
}

int main()
{
    Node* root = nullptr;
    int choice, value;

    do
    {
        cout << "\n--- LEVEL ORDER TRAVERSAL ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Display Level Order\n";
        cout << "3. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;

                root = insert(root, value);
                cout << "Node inserted.\n";
                break;

            case 2:
                cout << "Level Order: ";
                levelOrder(root);
                break;

            case 3:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    destroyTree(root);

    return 0;
}
