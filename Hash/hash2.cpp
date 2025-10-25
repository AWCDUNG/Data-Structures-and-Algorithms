#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;               // nhập số phần tử
    int arr[n];
    for(int i = 0; i < n; i++) cin >> arr[i]; // nhập mảng
    
    int table[1000];        // bảng băm đủ lớn
    for(int i = 0; i < 1000; i++) table[i] = -1;
    
    int positions[n];       // lưu vị trí rơi vào
    for(int i = 0; i < n; i++) {
        int h = arr[i] % 10;         // hash đơn giản %10
        while(table[h] != -1) h = (h + 1) % 10; // dò tuyến tính
        table[h] = arr[i];
        positions[i] = h;
    }
    
    for(int i = 0; i < n; i++) cout << positions[i] << " ";
}
