#include<iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];
    int a = 0, b = 0;
    for(int i = 0;i<n;i++){
        int type;
        cin >>type;
        if(type == 1 && a < b){
            a ++;
        }else if(type == 2){
            cin >> arr[b++];
        }
    }
    for(int i = a;i<b;i++){
        if(i>a) cout <<" ";
        cout << arr[i];
    }
    
}