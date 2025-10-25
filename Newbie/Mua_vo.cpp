#include<iostream>

using namespace std;

int main(){
    int A,B,X,Y;
    cin >> A>> B>> X>> Y;
    
    if(A>=0 && B<=100 && X>=1 && Y<=100){
        int tong = (A*X)+(B*Y);
        cout<<tong;
    }
    
}