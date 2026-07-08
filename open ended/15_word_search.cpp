#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:

    bool dfs(vector<vector<char>>& board,
             string word,
             int i,
             int j,
             int k) {

        if (k == word.size())
            return true;

        if (i < 0 || j < 0 ||
            i >= board.size() ||
            j >= board[0].size() ||
            board[i][j] != word[k])
            return false;

        char ch = board[i][j];

        board[i][j] = '#';

        bool found =
            dfs(board, word, i + 1, j, k + 1) ||
            dfs(board, word, i - 1, j, k + 1) ||
            dfs(board, word, i, j + 1, k + 1) ||
            dfs(board, word, i, j - 1, k + 1);

        board[i][j] = ch;

        return found;
    }

    bool exist(vector<vector<char>>& board,
               string word) {

        for (int i = 0; i < board.size(); i++) {

            for (int j = 0; j < board[0].size(); j++) {

                if (dfs(board, word, i, j, 0))
                    return true;
            }
        }

        return false;
    }
};

int main() {

    Solution obj;

    vector<vector<char>> board = {
        {'A','B','C','E'},
        {'S','F','C','S'},
        {'A','D','E','E'}
    };

    string word = "ABCCED";

    if (obj.exist(board, word))
        cout << "Word Found";
    else
        cout << "Word Not Found";

    return 0;
}

// Time Complexity: O(m * n * 4^L)
