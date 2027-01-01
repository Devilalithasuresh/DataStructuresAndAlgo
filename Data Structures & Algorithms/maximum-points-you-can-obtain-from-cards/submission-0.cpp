class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int tot=accumulate(cardPoints.begin(),cardPoints.end(),0);
        if(n==k)return tot;
        int r=0,l=0;
        int sum=0;
        int ans=0;
        int window=n-k;
        while(r<n){
            sum+=cardPoints[r];
            if(r-l+1==window){
                ans=max(ans,tot-sum);
            }
            if(r>=window-1){
                sum-=cardPoints[l];
                l++;
            }
            r++;
        }
        return ans;
    }
};