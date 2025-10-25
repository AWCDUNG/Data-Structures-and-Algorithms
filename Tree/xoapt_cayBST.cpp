#include <iostream>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(nullptr), right(nullptr) {}
};

Node* buildTree(int a[], int n, int i) {
    if (i >= n || a[i] == -1) return nullptr;
    Node* root = new Node(a[i]);
    root->left = buildTree(a, n, 2 * i + 1);
    root->right = buildTree(a, n, 2 * i + 2);
    return root;
}

Node* findMin(Node* root) {
    while (root && root->left) root = root->left;
    return root;
}

Node* deleteNode(Node* root, int k) {
    if (!root) return nullptr;
    if (k < root->val) root->left = deleteNode(root->left, k);
    else if (k > root->val) root->right = deleteNode(root->right, k);
    else {
        if (!root->left) return root->right;
        if (!root->right) return root->left;
        Node* temp = findMin(root->right);
        root->val = temp->val;
        root->right = deleteNode(root->right, temp->val);
    }
    return root;
}

void preorder(Node* root) {
    if (!root) return;
    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];

    Node* root = buildTree(a, n, 0);
    root = deleteNode(root, k);
    preorder(root);
    return 0;
}
