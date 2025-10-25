// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cin >>n;
//     int a[n];

//     for(int i = 0;i<n;i++){
//         cin>>a[i];
//     }

//     for(int i=0;i<n-1;i++){
//         int minIndex = i;
    
//         for(int j = i+1;j<n;j++){
//             if(a[j]<a[minIndex]){
//                 minIndex = j; 
//             }
//         }
//         int temp = a[i];
//         a[i] = a[minIndex];
//         a[minIndex]= temp;   
//     }

//     for(int i = 0;i<n;i++){
//         cout << a[i] << " ";
//     }
// }

#include <iostream>
using namespace std;

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {     
        int minIdx = i; // giả sử phần tử nhỏ nhất ở vị trí i

        // tìm vị trí phần tử nhỏ nhất trong đoạn [i+1 .. n-1]
        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[minIdx]) {
                minIdx = j; // cập nhật vị trí nhỏ nhất
            }
        }

        // đổi chỗ a[i] và a[minIdx]
        int temp = a[i];
        a[i] = a[minIdx];
        a[minIdx] = temp;
    }
}

int main() {
    int n, a[1000];
    cin >> n; // nhập số phần tử
    for (int i = 0; i < n; i++) cin >> a[i]; // nhập mảng

    selectionSort(a, n);

    // in kết quả
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}
