#include <iostream>
using namespace std;

void preorder(int a[], int n, int i) {
    if (i >= n || a[i] == -1) return;   // neu chi so vuot mang hoac nut rong thi dung
    cout << a[i] << " ";                // in ra nut hien tai
    preorder(a, n, 2 * i + 1);          // duyet nhanh trai
    preorder(a, n, 2 * i + 2);          // duyet nhanh phai
}

int main() {
    int n;
    cin >> n;                           // nhap so phan tu

    int input[n];
    for (int i = 0; i < n; i++) cin >> input[i];   // nhap cac gia tri vao mang

    int tree[40000];
    for (int i = 0; i < 40000; i++) tree[i] = -1;  // khoi tao cay toan -1 (nut trong)

    for (int x : input) {               // duyet tung gia tri trong mang input
        int i = 0;                      // bat dau tu goc cay
        while (tree[i] != -1) {         // neu nut da co gia tri thi di tiep
            if (x < tree[i]) i = 2 * i + 1;   // neu nho hon thi re trai
            else if (x > tree[i]) i = 2 * i + 2;  // neu lon hon thi re phai
            else break;                 // neu trung thi dung lai
        }
        if (tree[i] == -1) tree[i] = x; // neu nut trong thi chen vao
    }

    preorder(tree, 40000, 0);           // duyet tien tu (goc -> trai -> phai)
}

// #include <iostream>
// using namespace std;

// void insertBST(int a[], int &n, int x) {
//     for (int i = 0; i < n; i++) {
//         if (a[i] == x) return;
//     }
//     a[n++] = x;
// }

// void preorder(int a[], int n, int i) {
//     if (i >= n || a[i] == -1) return;
//     cout << a[i] << " ";
//     preorder(a, n, 2 * i + 1);
//     preorder(a, n, 2 * i + 2);
// }

// int main() {
//     int n;
//     cin >> n;
//     int input[n];
//     for (int i = 0; i < n; i++) cin >> input[i];

//     int tree[40000];
//     for (int i = 0; i < 40000; i++) tree[i] = -1;

//     for (int k = 0; k < n; k++) {
//         int x = input[k];
//         int i = 0;
//         while (tree[i] != -1) {
//             if (x == tree[i]) break;
//             else if (x < tree[i]) i = 2 * i + 1;
//             else i = 2 * i + 2;
//         }
//         if (tree[i] == -1) tree[i] = x;
//     }

//     preorder(tree, 40000, 0);
// }
