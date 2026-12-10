class Solution {
public:
   
    int N,M,K;
    int MOD=1e9+7;
    int t[51][51][101];
    int solve(int idx,int searchcost,int maxSoFar){
        if(idx==N){
            if(searchcost==K){
                return 1;
            }

            return 0;
        }
          
          if(t[idx][searchcost][maxSoFar]!=-1){
            return  t[idx][searchcost][maxSoFar];
          }

           int result=0;
        for(int i=1;i<=M;i++){
            if(i>maxSoFar){
                result =(result+solve(idx+1,searchcost+1,i)) %MOD;
            }else{
                result=(result+solve(idx+1,searchcost,maxSoFar)) %MOD;
            }
        }

        return t[idx][searchcost][maxSoFar]=result%MOD;
    }

 
    int numOfArrays(int n, int m, int k) {
       N=n;
       M=m;
       K=k;
     memset(t,-1,sizeof(t));
       return solve(0,0,0);    
    }
};