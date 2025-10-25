#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long a[n];
    for (int i = 0 ; i < n ; i++){
        cin >> a[i];
    }
    bool unCreasing = true;
    for (int i = 0; i < n-1; i++){
        if(a[i] > a[i + 1]){
            unCreasing = false;
            break;
        }
    }
    if (unCreasing) 
        cout << "YES";
    else
        cout << "NO";
}