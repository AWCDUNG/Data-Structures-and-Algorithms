#include <iostream>
using namespace std;

const int MAX_SIZE = 1000;
int arr[MAX_SIZE];
int n;

// ================================
// CÁC HÀM TIỆN ÍCH Cơ BẢN
// ================================

void nhapMang() {
    cout << "Nhap so luong phan tu (N): ";
    cin >> n;
    
    cout << "Nhap " << n << " phan tu:\n";
    for (int i = 0; i < n; i++) {
        cout << "Phan tu " << (i + 1) << ": ";
        cin >> arr[i];
    }
}

void inMang(int a[], int size, string tieuDe = "") {
    if (tieuDe != "") cout << tieuDe << ": ";
    for (int i = 0; i < size; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

void copyMang(int nguon[], int dich[], int size) {
    for (int i = 0; i < size; i++) {
        dich[i] = nguon[i];
    }
}

void hoanDoi(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

// ================================
// SELECTION SORT
// ================================
void selectionSort(int a[], int size) {
    cout << "\n=== SELECTION SORT ===\n";
    cout << "Mang ban dau: ";
    inMang(a, size);
    
    for (int i = 0; i < size - 1; i++) {
        int minIndex = i;
        
        // Tìm phần tử nhỏ nhất trong phần còn lại
        for (int j = i + 1; j < size; j++) {
            if (a[j] < a[minIndex]) {
                minIndex = j;
            }
        }
        
        // Hoán đổi nếu tìm thấy phần tử nhỏ hơn
        if (minIndex != i) {
            hoanDoi(a[i], a[minIndex]);
        }
        
        cout << "Buoc " << (i + 1) << ": ";
        inMang(a, size);
    }
}

// ================================
// BUBBLE SORT
// ================================
void bubbleSort(int a[], int size) {
    cout << "\n=== BUBBLE SORT ===\n";
    cout << "Mang ban dau: ";
    inMang(a, size);
    
    for (int i = 0; i < size - 1; i++) {
        bool daHoanDoi = false;
        
        for (int j = 0; j < size - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                hoanDoi(a[j], a[j + 1]);
                daHoanDoi = true;
            }
        }
        
        cout << "Buoc " << (i + 1) << ": ";
        inMang(a, size);
        
        // Nếu không có hoán đổi nào thì dừng
        if (!daHoanDoi) {
            cout << "Mang da duoc sap xep!\n";
            break;
        }
    }
}

// ================================
// INSERTION SORT
// ================================
void insertionSort(int a[], int size) {
    cout << "\n=== INSERTION SORT ===\n";
    cout << "Mang ban dau: ";
    inMang(a, size);
    
    for (int i = 1; i < size; i++) {
        int key = a[i];
        int j = i - 1;
        
        // Di chuyển các phần tử lớn hơn key về phía sau
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
        
        cout << "Buoc " << i << ": ";
        inMang(a, size);
    }
}

// ================================
// QUICK SORT
// ================================
int partition(int a[], int low, int high) {
    int pivot = a[high];
    int i = low - 1;
    
    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            hoanDoi(a[i], a[j]);
        }
    }
    hoanDoi(a[i + 1], a[high]);
    return i + 1;
}

void quickSortRecursive(int a[], int low, int high, int& buoc) {
    if (low < high) {
        int pi = partition(a, low, high);
        
        cout << "Buoc " << (++buoc) << ": ";
        inMang(a, n);
        
        quickSortRecursive(a, low, pi - 1, buoc);
        quickSortRecursive(a, pi + 1, high, buoc);
    }
}

void quickSort(int a[], int size) {
    cout << "\n=== QUICK SORT ===\n";
    cout << "Mang ban dau: ";
    inMang(a, size);
    
    int buoc = 0;
    quickSortRecursive(a, 0, size - 1, buoc);
}

// ================================
// MERGE SORT
// ================================
void merge(int a[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    
    // Tạo mảng tạm
    int L[500], R[500];
    
    for (int i = 0; i < n1; i++)
        L[i] = a[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = a[mid + 1 + j];
    
    int i = 0, j = 0, k = left;
    
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            a[k] = L[i];
            i++;
        } else {
            a[k] = R[j];
            j++;
        }
        k++;
    }
    
    while (i < n1) {
        a[k] = L[i];
        i++;
        k++;
    }
    
    while (j < n2) {
        a[k] = R[j];
        j++;
        k++;
    }
}

void mergeSortRecursive(int a[], int left, int right, int& buoc) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        
        mergeSortRecursive(a, left, mid, buoc);
        mergeSortRecursive(a, mid + 1, right, buoc);
        
        merge(a, left, mid, right);
        
        cout << "Buoc " << (++buoc) << ": ";
        inMang(a, n);
    }
}

void mergeSort(int a[], int size) {
    cout << "\n=== MERGE SORT ===\n";
    cout << "Mang ban dau: ";
    inMang(a, size);
    
    int buoc = 0;
    mergeSortRecursive(a, 0, size - 1, buoc);
}

// ================================
// HEAP SORT
// ================================
void heapify(int a[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    
    if (left < n && a[left] > a[largest])
        largest = left;
    
    if (right < n && a[right] > a[largest])
        largest = right;
    
    if (largest != i) {
        hoanDoi(a[i], a[largest]);
        heapify(a, n, largest);
    }
}

void heapSort(int a[], int size) {
    cout << "\n=== HEAP SORT ===\n";
    cout << "Mang ban dau: ";
    inMang(a, size);
    
    // Xây dựng heap
    for (int i = size / 2 - 1; i >= 0; i--) {
        heapify(a, size, i);
    }
    
    cout << "Heap ban dau: ";
    inMang(a, size);
    
    // Trích xuất từng phần tử từ heap
    for (int i = size - 1; i > 0; i--) {
        hoanDoi(a[0], a[i]);
        heapify(a, i, 0);
        
        cout << "Buoc " << (size - i) << ": ";
        inMang(a, size);
    }
}

// ================================
// COUNTING SORT
// ================================
void countingSort(int a[], int size) {
    cout << "\n=== COUNTING SORT ===\n";
    cout << "Mang ban dau: ";
    inMang(a, size);
    
    if (size == 0) return;
    
    // Tìm giá trị lớn nhất
    int maxVal = a[0];
    for (int i = 1; i < size; i++) {
        if (a[i] > maxVal) {
            maxVal = a[i];
        }
        if (a[i] < 0) {
            cout << "Counting Sort chi ap dung cho so tu nhien (>=0)\n";
            return;
        }
    }
    
    // Tạo mảng đếm
    int count[1001] = {0}; // Giả sử giá trị tối đa là 1000
    int output[MAX_SIZE];
    
    // Đếm tần số xuất hiện
    for (int i = 0; i < size; i++) {
        count[a[i]]++;
    }
    
    cout << "Mang dem tan so: ";
    for (int i = 0; i <= maxVal; i++) {
        if (count[i] > 0) {
            cout << i << ":" << count[i] << " ";
        }
    }
    cout << endl;
    
    // Tích lũy tần số
    for (int i = 1; i <= maxVal; i++) {
        count[i] += count[i - 1];
    }
    
    // Xây dựng mảng kết quả
    for (int i = size - 1; i >= 0; i--) {
        output[count[a[i]] - 1] = a[i];
        count[a[i]]--;
    }
    
    // Copy về mảng gốc
    for (int i = 0; i < size; i++) {
        a[i] = output[i];
    }
    
    cout << "Ket qua: ";
    inMang(a, size);
}

// ================================
// MENU VÀ HÀM CHÍNH
// ================================
void hienThiMenu() {
    cout << "\n================================\n";
    cout << "     CHUONG TRINH SAP XEP\n";
    cout << "================================\n";
    cout << "1. Selection Sort\n";
    cout << "2. Bubble Sort\n";
    cout << "3. Insertion Sort\n";
    cout << "4. Quick Sort\n";
    cout << "5. Merge Sort\n";
    cout << "6. Heap Sort\n";
    cout << "7. Counting Sort\n";
    cout << "8. Chay tat ca thuat toan\n";
    cout << "9. Nhap lai danh sach\n";
    cout << "0. Thoat\n";
    cout << "================================\n";
    cout << "Chon thuat toan: ";
}

void chayTatCaThuatToan() {
    int temp[MAX_SIZE];
    
    cout << "\n=== CHAY TAT CA THUAT TOAN ===\n";
    
    // Selection Sort
    copyMang(arr, temp, n);
    selectionSort(temp, n);
    
    // Bubble Sort
    copyMang(arr, temp, n);
    bubbleSort(temp, n);
    
    // Insertion Sort
    copyMang(arr, temp, n);
    insertionSort(temp, n);
    
    // Quick Sort
    copyMang(arr, temp, n);
    quickSort(temp, n);
    
    // Merge Sort
    copyMang(arr, temp, n);
    mergeSort(temp, n);
    
    // Heap Sort
    copyMang(arr, temp, n);
    heapSort(temp, n);
    
    // Counting Sort
    copyMang(arr, temp, n);
    countingSort(temp, n);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);



    int luaChon;
    bool daNhapDuLieu = false;
    int temp[MAX_SIZE];
    
    cout << "CHUONG TRINH SAP XEP VOI NHIEU THUAT TOAN\n";
    cout << "========================================\n";
    
    while (true) {
        hienThiMenu();
        cin >> luaChon;
        
        if (luaChon >= 1 && luaChon <= 8 && !daNhapDuLieu) {
            cout << "Vui long nhap danh sach truoc (chon 9)!\n";
            continue;
        }
        
        switch (luaChon) {
            case 1:
                copyMang(arr, temp, n);
                selectionSort(temp, n);
                cout << "Hoan thanh Selection Sort!\n";
                break;
                
            case 2:
                copyMang(arr, temp, n);
                bubbleSort(temp, n);
                cout << "Hoan thanh Bubble Sort!\n";
                break;
                
            case 3:
                copyMang(arr, temp, n);
                insertionSort(temp, n);
                cout << "Hoan thanh Insertion Sort!\n";
                break;
                
            case 4:
                copyMang(arr, temp, n);
                quickSort(temp, n);
                cout << "Hoan thanh Quick Sort!\n";
                break;
                
            case 5:
                copyMang(arr, temp, n);
                mergeSort(temp, n);
                cout << "Hoan thanh Merge Sort!\n";
                break;
                
            case 6:
                copyMang(arr, temp, n);
                heapSort(temp, n);
                cout << "Hoan thanh Heap Sort!\n";
                break;
                
            case 7:
                copyMang(arr, temp, n);
                countingSort(temp, n);
                cout << "Hoan thanh Counting Sort!\n";
                break;
                
            case 8:
                chayTatCaThuatToan();
                break;
                
            case 9:
                nhapMang();
                daNhapDuLieu = true;
                cout << "Da nhap thanh cong " << n << " phan tu!\n";
                cout << "Danh sach vua nhap: ";
                inMang(arr, n);
                break;
                
            case 0:
                cout << "Cam on ban da su dung chuong trinh!\n";
                return 0;
                
            default:
                cout << "Lua chon khong hop le! Vui long chon lai.\n";
        }
        
        cout << "\nNhan Enter de tiep tuc...";
        cin.ignore();
        cin.get();
    }
    
    return 0;
}