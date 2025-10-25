#include <iostream>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

Node* insertBST(Node* root, int x) {
    if (root == NULL) return new Node(x);
    if (x < root->val)
        root->left = insertBST(root->left, x);
    else if (x > root->val)
        root->right = insertBST(root->right, x);
    return root;
}

Node* findMin(Node* root) {
    while (root && root->left != NULL)
        root = root->left;
    return root;
}

Node* deleteBST(Node* root, int k) {
    if (root == NULL) return root;

    if (k < root->val)
        root->left = deleteBST(root->left, k);
    else if (k > root->val)
        root->right = deleteBST(root->right, k);
    else {
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        } else if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        } else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        } else {
            Node* temp = findMin(root->right);
            root->val = temp->val;
            root->right = deleteBST(root->right, temp->val);
        }
    }
    return root;
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main() {
    int n, k;
    cin >> n >> k;
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        int x; 
        cin >> x;
        root = insertBST(root, x);
    }

    root = deleteBST(root, k);
    inorder(root);
    return 0;
}
