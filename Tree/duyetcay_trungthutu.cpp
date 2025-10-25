#include<iostream>
using namespace std;

void inOrder(int a[],int n,int i){
    if(i>=n || a[i]==-1) return ;
    inOrder(a,n,2*i+1);

    cout << a[i] <<" ";

    inOrder(a,n,2*i+2);
}

int main(){
    int n;
    cin>>n;
    int a[n];

    for(int i = 0;i<n;i++){
        cin >>a[i];
    }
    inOrder(a,n,0);
    return 0;
}