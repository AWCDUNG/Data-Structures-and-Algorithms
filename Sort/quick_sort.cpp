#include<iostream>
using namespace std;

int partition(int a[], int low, int high) { 
    int pivot = a[high];        
    int i = low - 1;// i là vị trí của phần tử nhỏ hơn pivot 

    for (int j = low; j < high; j++) {  
        if (a[j] < pivot) {     
            i++;               
            // đổi chỗ a[i] và a[j]
            int t = a[i];
            a[i] = a[j];
            a[j] = t;
        }
    }
    // đổi chỗ a[i+1] và a[high]
    int t = a[i + 1];
    a[i + 1] = a[high];
    a[high] = t;

    return i + 1;    // trả về vị trí pivot mới            
}

void quickSort(int a[], int low, int high) { 
    if (low < high) {            
        int pi = partition(a, low, high); 
        quickSort(a, low, pi - 1);        
        quickSort(a, pi + 1, high);      
    }
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    cin >> n;
    int a[n];
    
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    quickSort(a, 0, n - 1);          

    for(int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
}
