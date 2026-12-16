
class Solution {
public:
    int n;
    int m;
    int dp[1001][1001];

    int solve(string &s1, string &s2, int i, int j) {

        if(i >= s1.size() || j >= s2.size()) {
            return 0;
        }

        if(dp[i][j] != -1) {
            return dp[i][j];
        }

        if(s1[i] == s2[j]) {
            return dp[i][j] = 1 + solve(s1, s2, i+1, j+1);
        }
        else {
            return dp[i][j] = max(
                solve(s1, s2, i, j+1),
                solve(s1, s2, i+1, j)
            );
        }
    }

    int longestCommonSubsequence(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        int n=s1.size();
        int m=s2.size();
        return solve(s1, s2, 0, 0);
    }
};
