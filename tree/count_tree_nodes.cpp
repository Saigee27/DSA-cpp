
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

// Count total nodes
int countTotalNodes(Node* root) {
    if (root == nullptr) {
        return 0;
    }

    return 1 + countTotalNodes(root->left)
             + countTotalNodes(root->right);
}

// Count leaf nodes
int countLeafNodes(Node* root) {
    if (root == nullptr) {
        return 0;
    }

    if (root->left == nullptr && root->right == nullptr) {
        return 1;
    }

    return countLeafNodes(root->left)
         + countLeafNodes(root->right);
}

// Count internal nodes
int countInternalNodes(Node* root) {
    if (root == nullptr) {
        return 0;
    }

    if (root->left == nullptr && root->right == nullptr) {
        return 0;
    }

    return 1 + countInternalNodes(root->left)
             + countInternalNodes(root->right);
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
        cout << "\n--- Tree Node Counter ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Count Total Nodes\n";
        cout << "3. Count Leaf Nodes\n";
        cout << "4. Count Internal Nodes\n";
        cout << "5. Display All Counts\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                root = insert(root, value);
                break;

            case 2:
                cout << "Total Nodes: "
                     << countTotalNodes(root) << endl;
                break;

            case 3:
                cout << "Leaf Nodes: "
                     << countLeafNodes(root) << endl;
                break;

            case 4:
                cout << "Internal Nodes: "
                     << countInternalNodes(root) << endl;
                break;

            case 5:
                cout << "\nTotal Nodes: "
                     << countTotalNodes(root);
                cout << "\nLeaf Nodes: "
                     << countLeafNodes(root);
                cout << "\nInternal Nodes: "
                     << countInternalNodes(root) << endl;
                break;

            case 6:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    destroyTree(root);

    return 0;
}
