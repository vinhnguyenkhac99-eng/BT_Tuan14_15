#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int x) {
    Node* p = new Node;
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

void preorder(Node* root) {
    if (root) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(Node* root) {
    if (root) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

void postorder(Node* root) {
    if (root) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

void heapify(Node* root) {
    if (!root) return;

    Node* largest = root;

    if (root->left && root->left->data > largest->data)
        largest = root->left;

    if (root->right && root->right->data > largest->data)
        largest = root->right;

    if (largest != root) {
        swap(root->data, largest->data);
        heapify(largest);
    }
}

void buildHeap(Node* root) {
    if (!root) return;
    buildHeap(root->left);
    buildHeap(root->right);
    heapify(root);
}

int main() {
    Node* root = createNode(4);

    root->left = createNode(1);
    root->right = createNode(3);

    root->left->left = createNode(2);
    root->left->right = createNode(16);

    root->right->left = createNode(9);
    root->right->right = createNode(10);

    root->left->left->left = createNode(14);
    root->left->left->right = createNode(8);

    root->left->right->left = createNode(7);

    cout << "Duyet truoc (Preorder): ";
    preorder(root);
    cout << endl;

    cout << "Duyet giua (Inorder): ";
    inorder(root);
    cout << endl;

    cout << "Duyet sau (Postorder): ";
    postorder(root);
    cout << endl;

    buildHeap(root);

    cout << "\nCay sau khi vun dong (duyet truoc): ";
    preorder(root);
    cout << endl;

    return 0;
}
