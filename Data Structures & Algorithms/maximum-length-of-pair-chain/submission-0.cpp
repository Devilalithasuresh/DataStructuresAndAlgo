class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        int n=pairs.size();
          sort(pairs.begin(),pairs.end());
          int res=0;
          vector<int>dp(n,1);
          for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(pairs[j][1]<pairs[i][0]){
                    dp[i]=max(dp[i],1+dp[j]);
                }
            }
          }
          res=*max_element(dp.begin(),dp.end());
          return res;
    }
};
