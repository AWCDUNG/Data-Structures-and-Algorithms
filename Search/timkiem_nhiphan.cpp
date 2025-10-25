#include<iostream>
using namespace std;

int binarySearch(int a[],int n,int k){
    int left = 0,right = n-1;

    while(left <=right){
        int mid = (left + right)/2;

        if(a[mid] == k) return mid+1 ;
        else if (a[mid]<k) left = mid +1;
        else right = mid -1;    
    }
    return -1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n,k;
    cin>>n>>k;
    int a[n];

    for(int i = 0;i<n;i++){
        cin >> a[i];
    }
    cout << binarySearch(a,n,k);

}