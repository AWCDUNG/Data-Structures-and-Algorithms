#include<iostream>
using namespace std;

int main(){
    long long n;
    cin >> n;

    long long a[n];

    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    int T;
    cin >> T;

    while(T--){
        long long x;
        cin >>x;
        bool found = false;
        for(int i=0;i<n;i++){
            if(a[i]==x){
                found = true;
                break;
            }
        }
        if(found) cout << "Y\n";
        else cout << "N\n";
    }
}