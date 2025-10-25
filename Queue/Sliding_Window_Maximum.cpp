#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    
    int nums[100000];
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    
    for (int i = 0; i <= n - k; i++) {
        int maxVal = nums[i];
        for (int j = i + 1; j < i + k; j++) {
            if (nums[j] > maxVal) {
                maxVal = nums[j];
            }
        }
        
        if (i > 0) cout << " ";
        cout << maxVal;
    }
    
    cout << endl;
    
    return 0;
}
