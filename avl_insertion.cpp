
#include <iostream>
#include <algorithm>
using namespace std;

// Structure representing an AVL tree node
struct Node {
    int key;
    Node* left;
    Node* right;
    int height;

    Node(int value) {
        key = value;
        left = nullptr;
        right = nullptr;
        height = 1;
    }
};

// Get the height of a node
int getHeight(Node* node) {
    if (node == nullptr)
        return 0;

    return node->height;
}

// Calculate the balance factor
int getBalanceFactor(Node* node) {
    if (node == nullptr)
        return 0;

    return getHeight(node->left) - getHeight(node->right);
}

// Perform right rotation (LL case)
Node* rightRotate(Node* y) {
    Node* x = y->left;
    Node* T2 = x->right;

    x->right = y;
    y->left = T2;

    // Update heights
    y->height = 1 + max(getHeight(y->left),
                        getHeight(y->right));

    x->height = 1 + max(getHeight(x->left),
                        getHeight(x->right));

    return x;
}

// Perform left rotation (RR case)
Node* leftRotate(Node* x) {
    Node* y = x->right;
    Node* T2 = y->left;

    y->left = x;
    x->right = T2;

    // Update heights
    x->height = 1 + max(getHeight(x->left),
                        getHeight(x->right));

    y->height = 1 + max(getHeight(y->left),
                        getHeight(y->right));

    return y;
}

// Insert a new element and balance the AVL tree
Node* insert(Node* root, int key, bool& inserted) {

    // 1. Perform normal BST insertion
    if (root == nullptr) {
        inserted = true;
        return new Node(key);
    }

    if (key < root->key) {
        root->left = insert(root->left, key, inserted);
    }
    else if (key > root->key) {
        root->right = insert(root->right, key, inserted);
    }
    else {
        inserted = false;
        return root; // Duplicate values are not inserted
    }

    // 2. Update the height of the current node
    root->height = 1 + max(getHeight(root->left),
                           getHeight(root->right));

    // 3. Calculate the balance factor
    int balance = getBalanceFactor(root);

    // 4. Correct imbalance using rotations

    // LL Case
    if (balance > 1 && key < root->left->key)
        return rightRotate(root);

    // RR Case
    if (balance < -1 && key > root->right->key)
        return leftRotate(root);

    // LR Case
    if (balance > 1 && key > root->left->key) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    // RL Case
    if (balance < -1 && key < root->right->key) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    // 5. Return the unchanged root if balanced
    return root;
}

// Display elements using inorder traversal
void inorder(Node* root) {
    if (root != nullptr) {
        inorder(root->left);
        cout << root->key << " ";
        inorder(root->right);
    }
}

// Display elements using preorder traversal
void preorder(Node* root) {
    if (root != nullptr) {
        cout << root->key
             << "(BF:" << getBalanceFactor(root) << ") ";
        preorder(root->left);
        preorder(root->right);
    }
}

// Display the tree sideways
void displayTree(Node* root, int space = 0) {
    if (root == nullptr)
        return;

    space += 6;

    displayTree(root->right, space);

    cout << endl;
    for (int i = 6; i < space; i++)
        cout << " ";

    cout << root->key << endl;

    displayTree(root->left, space);
}

// Release allocated memory
void deleteTree(Node* root) {
    if (root == nullptr)
        return;

    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

// Main function
int main() {
    Node* root = nullptr;
    int n, value;
    bool inserted;

    cout << "===== AVL TREE INSERTION =====\n";

    cout << "Enter the number of initial elements: ";
    cin >> n;

    if (n < 0) {
        cout << "Invalid number of elements.\n";
        return 1;
    }

    cout << "Enter " << n << " elements:\n";

    for (int i = 0; i < n; i++) {
        cin >> value;
        inserted = false;
        root = insert(root, value, inserted);
    }

    cout << "\nEnter the new element to insert: ";
    cin >> value;

    inserted = false;
    root = insert(root, value, inserted);

    if (inserted)
        cout << "\nElement inserted successfully!\n";
    else
        cout << "\nDuplicate element. No insertion performed.\n";

    cout << "\nInorder Traversal: ";
    inorder(root);

    cout << "\nPreorder Traversal (with balance factors): ";
    preorder(root);

    cout << "\n\nFinal AVL Tree:";
    displayTree(root);

    cout << "\n\nTree Height: " << getHeight(root) << endl;

    deleteTree(root);

    return 0;
}
