#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {   // start from i+1 to avoid duplicates
                if (target == nums[i] + nums[j]) {
                    return {i, j};   // return indices
                }
            }
        }
        return {}; // return empty if no solution
    }
};

int main() {
    int n, a;
    cout << "Enter size: ";
    cin >> n;

    int t;
    cout << "Enter target: ";
    cin >> t;

    vector<int> num;
    for (int i = 0; i < n; i++) {
        cin >> a;
        num.push_back(a);
    }

    Solution sol;
    vector<int> result = sol.twoSum(num, t);

    if (!result.empty()) {
        cout << "Indices: " << result[0] << " " << result[1] << endl;
    } else {
        cout << "No solution found." << endl;
    }

    return 0;
}