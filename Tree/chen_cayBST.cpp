#include <iostream>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) {
        val = x;
        left = right = NULL;
    }
};

Node* insert(Node* root, int x) {
    if (root == NULL) return new Node(x);
    if (x < root->val) root->left = insert(root->left, x);
    else if (x > root->val) root->right = insert(root->right, x);
    return root;
}

Node* findMin(Node* root) {
    while (root->left != NULL) root = root->left;
    return root;
}

Node* deleteNode(Node* root, int k) {
    if (root == NULL) return NULL;
    if (k < root->val) root->left = deleteNode(root->left, k);
    else if (k > root->val) root->right = deleteNode(root->right, k);
    else {
        if (root->left == NULL) {
            Node* tmp = root->right;
            delete root;
            return tmp;
        } else if (root->right == NULL) {
            Node* tmp = root->left;
            delete root;
            return tmp;
        }
        Node* tmp = findMin(root->right);
        root->val = tmp->val;
        root->right = deleteNode(root->right, tmp->val);
    }
    return root;
}

void preorder(Node* root) {
    if (root == NULL) return;
    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    int n, k;
    cin >> n >> k;
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        root = insert(root, x);
    }
    root = deleteNode(root, k);
    preorder(root);
}
