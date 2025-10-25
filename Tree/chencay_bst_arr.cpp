#include <iostream>
using namespace std;

void insertBST(int a[], int &n, int x) {
    for (int i = 0; i < n; i++) {
        if (a[i] == x) return; 
    }
    a[n++] = x; 
}

void preorder(int a[], int n, int i) {
    if (i >= n || a[i] == -1) return;
    cout << a[i] << " ";
    preorder(a, n, 2 * i + 1);
    preorder(a, n, 2 * i + 2);
}

int main() {
    int n;
    cin >> n;
    int input[n];
    for (int i = 0; i < n; i++) cin >> input[i];

    int tree[4000];
    for (int i = 0; i < 4000; i++) tree[i] = -1;

    for (int k = 0; k < n; k++) {
        int x = input[k];
        int i = 0;
        while (tree[i] != -1) {
            if (x == tree[i]) break; 
            else if (x < tree[i]) i = 2 * i + 1;
            else i = 2 * i + 2;
        }
        if (tree[i] == -1) tree[i] = x;
    }

    preorder(tree, 4000, 0);
}
