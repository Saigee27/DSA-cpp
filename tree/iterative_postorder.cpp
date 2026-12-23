
#include <iostream>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

// Insert a node into BST
Node* insert(Node* root, int value) {
    if (root == nullptr) {
        Node* temp = new Node;
        temp->data = value;
        temp->left = nullptr;
        temp->right = nullptr;
        return temp;
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    }
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    return root;
}

// Iterative Postorder Traversal using two stacks
void postorder(Node* root) {
    if (root == nullptr) {
        cout << "Tree is empty.\n";
        return;
    }

    stack<Node*> s1, s2;

    s1.push(root);

    while (!s1.empty()) {
        Node* current = s1.top();
        s1.pop();

        s2.push(current);

        if (current->left != nullptr) {
            s1.push(current->left);
        }

        if (current->right != nullptr) {
            s1.push(current->right);
        }
    }

    while (!s2.empty()) {
        cout << s2.top()->data << " ";
        s2.pop();
    }

    cout << endl;
}

// Free allocated memory
void destroyTree(Node* root) {
    if (root == nullptr) {
        return;
    }

    destroyTree(root->left);
    destroyTree(root->right);

    delete root;
}

int main() {
    Node* root = nullptr;
    int choice, value;

    do {
        cout << "\n--- Iterative Postorder Traversal ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Display Postorder Traversal\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                root = insert(root, value);
                break;

            case 2:
                cout << "Postorder Traversal: ";
                postorder(root);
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
