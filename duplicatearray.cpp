#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

void findDuplicates(const vector<int>& arr) {
    unordered_map<int, int> freq;
    bool hasDuplicate = false;

    // Count frequency of each element
    for (int num : arr)
        freq[num]++;

    cout << "Duplicate elements are: ";
    for (auto it : freq) {
        if (it.second > 1) {
            cout << it.first << " ";
            hasDuplicate = true;
        }
    }

    if (!hasDuplicate)
        cout << "None";

    cout << endl;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    findDuplicates(arr);
    return 0;
}
