#include <iostream>
#include <iomanip> 
using namespace std;

int main() {
    int A, B;
    cin >> A >> B;
    
    double result = (double)A / B; 
    
    cout << fixed << setprecision(5) << result;
    return 0;
}