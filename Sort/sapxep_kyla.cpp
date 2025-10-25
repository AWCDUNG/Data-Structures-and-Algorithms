#include <iostream>
using namespace std;

const int MAXN = 100000;
int a[MAXN];
int val[MAXN], freq[MAXN], firstPos[MAXN];
int n, uniqueCount = 0;

// Hàm tìm chỉ số của 1 giá trị trong mảng val[]
int findIndex(int x) {
    for (int i = 0; i < uniqueCount; i++) {
        if (val[i] == x) return i;
    }
    return -1;
}

// Đổi chỗ ba mảng cùng lúc
void swapAll(int i, int j) {
    int t;
    t = val[i]; val[i] = val[j]; val[j] = t;
    t = freq[i]; freq[i] = freq[j]; freq[j] = t;
    t = firstPos[i]; firstPos[i] = firstPos[j]; firstPos[j] = t;
}

// Quicksort theo tần suất giảm dần, nếu bằng nhau thì theo vị trí đầu tiên
void quickSort(int left, int right) {
    int i = left, j = right;
    int pivotFreq = freq[(left + right) / 2];
    int pivotPos = firstPos[(left + right) / 2];

    while (i <= j) {
        while (freq[i] > pivotFreq || (freq[i] == pivotFreq && firstPos[i] < pivotPos)) i++;
        while (freq[j] < pivotFreq || (freq[j] == pivotFreq && firstPos[j] > pivotPos)) j--;
        if (i <= j) {
            swapAll(i, j);
            i++; j--;
        }
    }
    if (left < j) quickSort(left, j);
    if (i < right) quickSort(i, right);
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];

    // Đếm tần suất và lưu vị trí đầu tiên (thủ công)
    for (int i = 0; i < n; i++) {
        int idx = findIndex(a[i]);
        if (idx == -1) {
            val[uniqueCount] = a[i];
            freq[uniqueCount] = 1;
            firstPos[uniqueCount] = i;
            uniqueCount++;
        } else {
            freq[idx]++;
        }
    }

    // Sắp xếp theo yêu cầu
    quickSort(0, uniqueCount - 1);

    // In ra theo thứ tự sắp xếp
    for (int i = 0; i < uniqueCount; i++) {
        for (int j = 0; j < freq[i]; j++) {
            cout << val[i] << " ";
        }
    }
}
