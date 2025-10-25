#include <iostream>
using namespace std;

int x[100000], y[100000];
long long d[100000];

// Hàm hoán đổi 3 mảng song song
void swapAll(int i, int j) {
    long long tempD = d[i];
    d[i] = d[j];
    d[j] = tempD;

    int tempX = x[i];
    x[i] = x[j];
    x[j] = tempX;

    int tempY = y[i];
    y[i] = y[j];
    y[j] = tempY;
}

// Hàm partition cho quicksort
int partition(int low, int high) {
    long long pivot = d[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (d[j] < pivot) {
            i++;
            swapAll(i, j);
        }
    }
    swapAll(i + 1, high);
    return i + 1;
}

// Hàm quicksort đệ quy
void quickSort(int low, int high) {
    if (low < high) {
        int pi = partition(low, high);
        quickSort(low, pi - 1);
        quickSort(pi + 1, high);
    }
}

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x[i] >> y[i];
        long long X = x[i]; // ép kiểu tránh tràn
        long long Y = y[i];
        d[i] = X * X + Y * Y;
    }

    quickSort(0, n - 1);

    for (int i = 0; i < n; i++) {
        cout << x[i] << " " << y[i] << "\n";
    }
}
