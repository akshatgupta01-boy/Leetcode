class Solution {
public:
    int dp[41][41][2001];

    bool solve(int i, int j, int d, string &s1, string &s2) {
        if (i == s1.size() && j == s2.size())
            return d == 0;

        int &ans = dp[i][j][d + 1000];
        if (ans != -1) return ans;

        ans = 0;

        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < s1.size() && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + s1[k] - '0';
                ans |= solve(k + 1, j, d + num, s1, s2);
            }
        }
        else if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < s2.size() && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + s2[k] - '0';
                ans |= solve(i, k + 1, d - num, s1, s2);
            }
        }
        else if (d == 0 && i < s1.size() && j < s2.size()) {
            ans = s1[i] == s2[j] && solve(i + 1, j + 1, 0, s1, s2);
        }
        else if (d > 0 && j < s2.size()) {
            ans = solve(i, j + 1, d - 1, s1, s2);
        }
        else if (d < 0 && i < s1.size()) {
            ans = solve(i + 1, j, d + 1, s1, s2);
        }

        return ans;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        return solve(0, 0, 0, s1, s2);
    }
};