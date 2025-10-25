#include<iostream>
#include<stack>
#include<string>

using namespace std;

void postOrder(int a[],int n,int i){
    if(i>=n || a[i]==-1) return;
    postOrder(a,n,2*i+1);
    postOrder(a,n,2*i+2);
    cout << a[i] <<" ";
}

int main(){
    int n;
    cin>>n;
    int a[n];

    for(int i = 0;i<n;i++){
        cin >> a[i];
    }
    postOrder(a,n,0);
    return 0;

}