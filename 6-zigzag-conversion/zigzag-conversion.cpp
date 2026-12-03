class Solution {
public:
    string convert(string s, int numRows) {
        if (s.empty())
            return "";
        if (numRows == 1) {
            return s;
        }
        const int cols = ((s.size() + (2 * numRows - 2) - 1) / (2 * numRows - 2)) * (numRows - 1);
        vector<vector<char>> mat(numRows, vector<char>(cols, ' '));
        int r = 0, c = 0, i = -1, p = 1;
        while (r < numRows && c < cols && ++i < s.size()) {
            mat[r][c] = s[i];
            if (p > 0) {
                r++;
            }
            if (r == numRows && p > 0) {
                p = -1;
                r -= 2;
                c++;
                continue;
            }
            if (p < 0) {
                r--;
                c++;
            }
            if (p < 0 && r == -1) {
                r += 2;
                c--;
                p = 1;
            }
        }
        string ans = "";
        for (int i = 0; i < numRows; i++) {
            for (int j = 0; j < cols; j++) {
                if (mat[i][j] != ' ') {
                    ans += mat[i][j];
                }
            }
        }
        return ans;
    }
};
// 14 total /3... cols== 4
