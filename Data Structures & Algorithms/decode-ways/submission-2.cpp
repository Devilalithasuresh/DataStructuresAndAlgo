class Solution {
    int solve(int i,string s,vector<int>dp){
        if(i==s.size()){
            return 1;
        }
        if(s[i]=='0')return 0;
        if(dp[i]!=-1)return dp[i];
        int res=solve(i+1,s,dp);
        if(i+1<s.size()){
            if(s[i]=='1' || (s[i]=='2' && s[i+1]<='6')){
                res+=solve(i+2,s,dp);
            }
        }
        return dp[i]=res;
    }
public:
    int numDecodings(string s) {
        int n=s.size();
        vector<int>dp(n+1,0);
        dp[n]=1;
        for(int i=n-1;i>=0;i--){
            if(s[i]=='0')dp[i]=0;
            else{
            dp[i]=dp[i+1];
            if(i+1<n){
                if(s[i]=='1' || (s[i]=='2' && s[i+1]<='6')){
                    dp[i]+=dp[i+2];
                }
            }
            }
        }
        return dp[0];
    }
};
