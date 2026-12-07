class Solution {
public:
    int n;
     int dp[1001][1001];
    bool isPred(string& prev, string& curr) {

        int M = prev.length();
        int N = curr.length();

        if(M >= N || N - M != 1)
            return false;

        int i = 0, j = 0;

        while(i < M && j < N) {

            if(prev[i] == curr[j]) {
                i++;
            }

            j++;
        }

        return i == M;
    }

    static bool myFunction(const string& word1, const string& word2) {
        return word1.length() < word2.length();
    }

    int lis(vector<string>& words, int prev_idx, int curr_idx) {

        if(curr_idx == n)
            return 0;

         
        if(prev_idx != -1 && dp[prev_idx][curr_idx] != -1)
            return dp[prev_idx][curr_idx];

        int taken = 0;

        if(prev_idx == -1 || isPred(words[prev_idx], words[curr_idx])) {
            taken = 1 + lis(words, curr_idx, curr_idx + 1);
        }

        int skip = lis(words, prev_idx, curr_idx + 1);

        if(prev_idx!=-1)
            dp[prev_idx][curr_idx]=max(taken,skip);

        return max(taken, skip);
    }

    int longestStrChain(vector<string>& words) {

        n = words.size();
      memset(dp,-1,sizeof(dp));
        sort(words.begin(), words.end(), myFunction);

        return lis(words, -1, 0);
    }
};