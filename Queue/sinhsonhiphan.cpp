#include<iostream>

using namespace std;

string toBinary(int n){
    string s = "";
    while (n>0){
        s = char(n%2+'0') + s;
        n/=2;
    }
    return s;
}

int main(){
    int x;
    cin >> x;
    for(int i = 0;i<=x;i++){
        if(i> 0) cout <<" ";
        cout << toBinary(i);
    }

}