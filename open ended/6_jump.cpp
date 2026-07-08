#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxreach = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (i > maxreach)
                return false;

            maxreach = max(maxreach, i + nums[i]);

            if (maxreach >= nums.size() - 1)
                return true;
        }

        return true;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {2, 3, 1, 1, 4};

    bool result = obj.canJump(nums);

    if (result)
        cout << "Can reach last index" << endl;
    else
        cout << "Cannot reach last index" << endl;

    return 0;
}

// Time Complexity: O(n)
