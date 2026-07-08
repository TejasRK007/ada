#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:

    int countBits(int n) {

        int count = 0;

        while (n) {
            count += n & 1;
            n >>= 1;
        }

        return count;
    }

    vector<string> readBinaryWatch(int turnedOn) {

        vector<string> ans;

        for (int h = 0; h < 12; h++) {

            for (int m = 0; m < 60; m++) {

                if (countBits(h) + countBits(m)
                    == turnedOn) {

                    string time =
                        to_string(h) + ":";

                    if (m < 10)
                        time += "0";

                    time += to_string(m);

                    ans.push_back(time);
                }
            }
        }

        return ans;
    }
};

int main() {

    Solution obj;

    int turnedOn = 1;

    vector<string> result =
        obj.readBinaryWatch(turnedOn);

    cout << "Possible Times:" << endl;

    for (string s : result) {
        cout << s << endl;
    }

    return 0;
}

// Time Complexity: O(2^n)
