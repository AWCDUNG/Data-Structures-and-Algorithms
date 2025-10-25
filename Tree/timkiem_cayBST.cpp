#include<iostream>

using namespace std;

bool searchBST(int a[],int n,int x,int i){
    if(i>=n || a[i]== -1) return false;

    if(a[i]==x) return true;

    if(x<a[i]) return searchBST(a,n,x,2*i+1);
    else return searchBST(a,n,x,2*i+2);
}

int main(){
    int n,x;
    cin>>n>>x;
    int a[n];

    for(int i = 0;i<n;i++){
        cin >>a[i];
    }

    cout <<(searchBST(a,n,x,0) ? 1 : 0);
    return 0;

}

