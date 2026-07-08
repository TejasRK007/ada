#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:

    void solve(int index,
               string digits,
               string current,
               vector<string>& ans,
               unordered_map<char, string>& mp) {

        if (index == digits.size()) {

            ans.push_back(current);
            return;
        }

        string letters = mp[digits[index]];

        for (char ch : letters) {

            solve(index + 1,
                  digits,
                  current + ch,
                  ans,
                  mp);
        }
    }

    vector<string> letterCombinations(string digits) {

        vector<string> ans;

        if (digits.empty())
            return ans;

        unordered_map<char, string> mp = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };

        solve(0, digits, "", ans, mp);

        return ans;
    }
};

int main() {

    Solution obj;

    string digits = "23";

    vector<string> result =
        obj.letterCombinations(digits);

    cout << "Combinations:" << endl;

    for (string s : result) {
        cout << s << " ";
    }

    return 0;
}

// Time Complexity: O(4^n)
