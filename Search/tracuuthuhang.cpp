#include <iostream>
using namespace std;

int main() {
    int n, m;// n là số sinh viên, m là số mã cần tra
    cin >> n >> m;  

    long long id[1000000];   
    long long diem[1000000];      

    for (int i = 0; i < n; i++) {// Nhập danh sách sinh viên
        cin >> id[i] >> diem[i];
    }

    long long truyvan[500000];
    for (int i = 0; i < m; i++) {// Nhập các mã cần tra
        cin >> truyvan[i];
    }

    long long rank[1000000];
    for (int i = 0; i < n; i++) {
        long thuhang = 1;
        for (int j = 0; j < n; j++) {
            if (diem[j] < diem[i]) thuhang++;
        }
        rank[i] = thuhang;
    }

    for (int k = 0; k < m; k++) {
        long long ma = truyvan[k];
        long long found = -1;
        for (int i = 0; i < n; i++) {
            if (id[i] == ma) {
                found = rank[i];
                break;
            }
        }
        cout << found;
        if (k < m - 1) cout << " ";
    }
}

// #include <iostream>
// using namespace std;

// int partition(long long *msv, int *diem, int low, int high) {
//     int pivot = *(diem + high);
//     int i = low - 1;
//     for (int j = low; j < high; j++) {
//         if (*(diem + j) < pivot) {
//             i++;
//             int td = *(diem + i);
//             *(diem + i) = *(diem + j);
//             *(diem + j) = td;
//             long long tm = *(msv + i);
//             *(msv + i) = *(msv + j);
//             *(msv + j) = tm;
//         }
//     }
//     int td = *(diem + i + 1);
//     *(diem + i + 1) = *(diem + high);
//     *(diem + high) = td;
//     long long tm = *(msv + i + 1);
//     *(msv + i + 1) = *(msv + high);
//     *(msv + high) = tm;
//     return i + 1;
// }

// void quickSort(long long *msv, int *diem, int low, int high) {
//     if (low < high) {
//         int pi = partition(msv, diem, low, high);
//         quickSort(msv, diem, low, pi - 1);
//         quickSort(msv, diem, pi + 1, high);
//     }
// }

// int binarySearch(long long *a, int n, long long x) {
//     int l = 0, r = n - 1;
//     while (l <= r) {
//         int mid = (l + r) / 2;
//         if (*(a + mid) == x) return mid;
//         if (*(a + mid) < x) l = mid + 1;
//         else r = mid - 1;
//     }
//     return -1;
// }

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n, m;
//     cin >> n >> m;
//     long long *msv = new long long[n];
//     int *diem = new int[n];
//     for (int i = 0; i < n; i++) cin >> *(msv + i) >> *(diem + i);

//     long long *copy_msv = new long long[n];
//     int *copy_diem = new int[n];
//     for (int i = 0; i < n; i++) {
//         *(copy_msv + i) = *(msv + i);
//         *(copy_diem + i) = *(diem + i);
//     }

//     quickSort(copy_msv, copy_diem, 0, n - 1);

//     int *rank = new int[n];
//     for (int i = 0; i < n; i++) {
//         int pos = binarySearch(msv, n, *(copy_msv + i));
//         *(rank + pos) = i + 1;
//     }

//     long long *query = new long long[m];
//     for (int i = 0; i < m; i++) cin >> *(query + i);

//     for (int i = 0; i < m; i++) {
//         int pos = binarySearch(msv, n, *(query + i));
//         if (pos == -1) cout << -1 << " ";
//         else cout << *(rank + pos) << " ";
//     }

//     delete[] msv;
//     delete[] diem;
//     delete[] copy_msv;
//     delete[] copy_diem;
//     delete[] rank;
//     delete[] query;
//     return 0;
// }
