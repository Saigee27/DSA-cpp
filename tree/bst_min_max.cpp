
#include <iostream>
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

// Find minimum value
Node* findMin(Node* root) {
    if (root == nullptr) {
        return nullptr;
    }

    while (root->left != nullptr) {
        root = root->left;
    }

    return root;
}

// Find maximum value
Node* findMax(Node* root) {
    if (root == nullptr) {
        return nullptr;
    }

    while (root->right != nullptr) {
        root = root->right;
    }

    return root;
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
        cout << "\n--- BST Minimum and Maximum ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Find Minimum\n";
        cout << "3. Find Maximum\n";
        cout << "4. Display Both\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                root = insert(root, value);
                break;

            case 2: {
                Node* minNode = findMin(root);

                if (minNode == nullptr) {
                    cout << "Tree is empty.\n";
                }
                else {
                    cout << "Minimum Value: "
                         << minNode->data << endl;
                }
                break;
            }

            case 3: {
                Node* maxNode = findMax(root);

                if (maxNode == nullptr) {
                    cout << "Tree is empty.\n";
                }
                else {
                    cout << "Maximum Value: "
                         << maxNode->data << endl;
                }
                break;
            }

            case 4: {
                Node* minNode = findMin(root);
                Node* maxNode = findMax(root);

                if (root == nullptr) {
                    cout << "Tree is empty.\n";
                }
                else {
                    cout << "Minimum Value: "
                         << minNode->data << endl;
                    cout << "Maximum Value: "
                         << maxNode->data << endl;
                }
                break;
            }

            case 5:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    destroyTree(root);

    return 0;
}
