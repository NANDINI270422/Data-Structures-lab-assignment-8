
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

// Insert
Node* insert(Node* root, int x) {
    if(root == NULL) return new Node(x);

    if(x < root->data)
        root->left = insert(root->left, x);
    else if(x > root->data)
        root->right = insert(root->right, x);

    return root;
}

// Recursive Search
bool searchRecursive(Node* root, int x) {
    if(root == NULL) return false;
    if(root->data == x) return true;

    if(x < root->data)
        return searchRecursive(root->left, x);

    return searchRecursive(root->right, x);
}

// Non-Recursive Search
bool searchIterative(Node* root, int x) {
    while(root != NULL) {
        if(root->data == x) return true;

        if(x < root->data)
            root = root->left;
        else
            root = root->right;
    }
    return false;
}

// Minimum
Node* minimum(Node* root) {
    if(root == NULL) return NULL;

    while(root->left != NULL)
        root = root->left;

    return root;
}

// Maximum
Node* maximum(Node* root) {
    if(root == NULL) return NULL;

    while(root->right != NULL)
        root = root->right;

    return root;
}

// Successor
Node* successor(Node* root, int x) {
    Node* current = root;
    Node* succ = NULL;

    while(current != NULL) {
        if(x < current->data) {
            succ = current;
            current = current->left;
        }
        else if(x > current->data)
            current = current->right;
        else {
            if(current->right != NULL)
                succ = minimum(current->right);
            break;
        }
    }
    return succ;
}

// Predecessor
Node* predecessor(Node* root, int x) {
    Node* current = root;
    Node* pred = NULL;

    while(current != NULL) {
        if(x > current->data) {
            pred = current;
            current = current->right;
        }
        else if(x < current->data)
            current = current->left;
        else {
            if(current->left != NULL)
                pred = maximum(current->left);
            break;
        }
    }
    return pred;
}

int main() {
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    cout << "Recursive Search: "
         << searchRecursive(root, 40) << endl;

    cout << "Iterative Search: "
         << searchIterative(root, 90) << endl;

    cout << "Minimum: " << minimum(root)->data << endl;
    cout << "Maximum: " << maximum(root)->data << endl;

    Node* s = successor(root, 50);
    Node* p = predecessor(root, 50);

    if(s) cout << "Successor: " << s->data << endl;
    if(p) cout << "Predecessor: " << p->data << endl;

    return 0;
}
