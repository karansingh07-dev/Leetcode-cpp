class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>arr(26,0);
        int n= s.size();
        int count =0;


        
        for(int i=0;i<n;i++){
            if(arr[s[i]-'a']==0) count++;
            arr[s[i]-'a']++;
        }
 
          if(count<=k) return 0;

          sort(arr.begin(),arr.end());

          int del=0;
          for(int i=0;i<26 && count>k;i++){
            if(arr[i]!=0){
                del+=arr[i];
                count--;
            }
          }
        return del;
    }
};