
#include <iostream>
#include <climits>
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

// Validate BST using allowed minimum and maximum values
bool isValidBST(Node* root, long long minValue, long long maxValue) {
    if (root == nullptr) {
        return true;
    }

    if (root->data <= minValue || root->data >= maxValue) {
        return false;
    }

    return isValidBST(root->left, minValue, root->data) &&
           isValidBST(root->right, root->data, maxValue);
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
        cout << "\n--- Validate Binary Search Tree ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Validate BST\n";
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
                if (isValidBST(root, LLONG_MIN, LLONG_MAX)) {
                    cout << "The tree is a valid BST.\n";
                }
                else {
                    cout << "The tree is NOT a valid BST.\n";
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
