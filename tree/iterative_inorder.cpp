
#include <iostream>
#include <stack>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Insert into BST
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

// Iterative Inorder Traversal
void inorder(Node* root)
{
    stack<Node*> s;
    Node* current = root;

    while (current != nullptr || !s.empty())
    {
        // Go to the leftmost node
        while (current != nullptr)
        {
            s.push(current);
            current = current->left;
        }

        // Process the top node
        current = s.top();
        s.pop();

        cout << current->data << " ";

        // Visit the right subtree
        current = current->right;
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
        cout << "\n--- ITERATIVE INORDER TRAVERSAL ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Display Inorder Traversal\n";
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
                if (root == nullptr)
                    cout << "Tree is empty.\n";
                else
                {
                    cout << "Inorder Traversal: ";
                    inorder(root);
                }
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
