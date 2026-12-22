class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> arr(26, 0);

        //Count frequency of each character
        for(char &ch : s) {
         arr[ch-'a']++;
        }

        //Sort them in ascending order
        sort(arr.begin(),arr.end());

        //Now leave last k unique characters and remove all remaining
        return accumulate(arr.begin(), arr.end()-k, 0);
    }
};

