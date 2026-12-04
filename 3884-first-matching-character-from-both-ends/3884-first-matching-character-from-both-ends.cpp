class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();

        int i=0;
        int j=n-1;
         while(i<n){
            if(s[i]==s[j]){
                return i;
                
                
            }else{
                 i++;
                  j--;
            }
           
         }

         return -1;
    }
};