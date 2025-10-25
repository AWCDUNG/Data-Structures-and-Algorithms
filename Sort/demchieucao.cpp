#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long a[n];

    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 0; i < n; i++) {
        long dem = 0;
        for (int j = 0; j < n; j++) {
            if (a[j] < a[i]) dem++;
        }
        cout << dem << " ";
    }
}

// #include <iostream>
// using namespace std;

// // Hoán đổi 2 số
// void swap_ll(long long* a, long long* b) {
//     long long t = *a;
//     *a = *b;
//     *b = t;
// }

// // QuickSort
// void quickSort(long long* arr, int left, int right) {
//     if (left >= right) return;
//     long long pivot = arr[left + (right - left)/2];
//     int i = left, j = right;
//     while (i <= j) {
//         while (*(arr + i) < pivot) i++;
//         while (*(arr + j) > pivot) j--;
//         if (i <= j) {
//             swap_ll(arr + i, arr + j);
//             i++; j--;
//         }
//     }
//     if (left < j) quickSort(arr, left, j);
//     if (i < right) quickSort(arr, i, right);
// }

// // lower_bound: trả về chỉ số đầu tiên >= val
// long long lowerBound(long long* arr, long long n, long long val) {
//     long long l = 0, r = n;
//     while (l < r) {
//         long long m = l + (r - l)/2;
//         if (*(arr + m) < val) l = m + 1;
//         else r = m;
//     }
//     return l;
// }

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     long long n;
//     cin >> n;

//     long long* a = new long long[n];
//     long long* b = new long long[n];

//     for (long long i = 0; i < n; i++) {
//         cin >> *(a + i);
//         *(b + i) = *(a + i);
//     }

//     quickSort(b, 0, n - 1);

//     for (long long i = 0; i < n; i++) {
//         long long dem = lowerBound(b, n, *(a + i));
//         cout << dem << " ";
//     }

//     delete[] a;
//     delete[] b;
//     return 0;
// }
