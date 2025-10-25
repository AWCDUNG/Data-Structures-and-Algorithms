#include <iostream>
using namespace std;

int main() {
    int arr[] = {15, 11, 27, 8, 12, 22};
    int n = 6;
    int table[10];
    for(int i=0;i<10;i++) table[i] = -1; // bảng rỗng
    
    int positions[6]; // lưu index rơi vào
    
    for(int i=0;i<n;i++){
        int h = arr[i] % 10;
        while(table[h] != -1) h = (h + 1) % 10; // dò tuyến tính
        table[h] = arr[i];
        positions[i] = h; // lưu vị trí
    }
    
    // in mảng vị trí
    for(int i=0;i<n;i++) cout << positions[i] << " ";
}
