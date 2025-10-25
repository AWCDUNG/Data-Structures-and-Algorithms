#include <iostream>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

// Chèn vào BST
Node* insert(Node* root, int x) {
    if (root == NULL) return new Node(x);       // Nếu rỗng thì tạo node mới
    if (x < root->val) root->left = insert(root->left, x);
    else if (x > root->val) root->right = insert(root->right, x);
    return root; // nếu bằng thì bỏ qua
}

// Duyệt NLR
void preOrder(Node* root) {
    if (!root) return;
    cout << root->val << " ";
    preOrder(root->left);
    preOrder(root->right);
}

int main() {
    int n, x;
    cin >> n;
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        cin >> x;
        root = insert(root, x);
    }
    preOrder(root);
}
