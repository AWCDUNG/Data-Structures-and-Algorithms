#include<iostream>
using namespace std;

void preOrder(int a[],int n,int i){
    if(i>=n || a[i]==-1) return;
    cout << a[i] <<" ";
    preOrder(a,n,2*i+1);
    preOrder(a,n,2*i+2);
}

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i = 0;i<n;i++){
        cin >> a[i];
    }
    preOrder(a,n,0);
    return 0;
}