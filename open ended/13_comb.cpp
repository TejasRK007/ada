#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:

    void backtrack(int start,
                   int n,
                   int k,
                   vector<int>& path,
                   vector<vector<int>>& ans) {

        if (path.size() == k) {

            ans.push_back(path);
            return;
        }

        for (int i = start; i <= n; i++) {

            path.push_back(i);

            backtrack(i + 1, n, k, path, ans);

            path.pop_back();
        }
    }

    vector<vector<int>> combine(int n, int k) {

        vector<vector<int>> ans;

        vector<int> path;

        backtrack(1, n, k, path, ans);

        return ans;
    }
};

int main() {

    Solution obj;

    int n = 4;
    int k = 2;

    vector<vector<int>> result =
        obj.combine(n, k);

    cout << "Combinations:" << endl;

    for (auto v : result) {

        for (int x : v) {
            cout << x << " ";
        }

        cout << endl;
    }

    return 0;
}

// Time Complexity: O(C(n, k))
