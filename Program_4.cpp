#include <bits/stdc++.h>
#include <map>
using namespace std;


int main() {
    int n;
    cout << "Enter the number of integers: ";
    cin >> n;
    vector<int> nums(n, 0);
    for(int i = 0; i < n; i++) {
        cout << "Enter integer " << (i + 1) << ": ";
        cin >> nums[i];
    }
    map<int, int> result;

    for (int d = 1; d <= 9; d++) {
        int count = 0;
        for (int num : nums) {
            if (num % d == 0) {
                count++;
            }
        }
        result[d] = count;
    }

    cout <<"{ ";
    for (auto &p : result) {
        cout << p.first << ": " << p.second << ", ";
    }
    cout <<" }"<< endl;

    return 0;
}
