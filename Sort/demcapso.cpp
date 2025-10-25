#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int countPairs(const vector<int> &arr, int X)
{
    unordered_map<int, int> freq;
    int count = 0;

    for (int j = 0; j < arr.size(); ++j)
    {
        int aj2 = arr[j] * arr[j];
        int ai = X - aj2;

        // Đếm số lượng phần tử ai thỏa mãn
        if (freq.find(ai) != freq.end())
        {
            count += freq[ai];
        }

        // Tăng số lượng phần tử aj
        freq[arr[j]]++;
    }

    return count;
}

int main()
{
    int N, X;
    cin >> N >> X;
    vector<int> arr(N);

    for (int i = 0; i < N; ++i)
    {
        cin >> arr[i];
    }

    int result = countPairs(arr, X);
    cout << result << endl;

    return 0;
}
