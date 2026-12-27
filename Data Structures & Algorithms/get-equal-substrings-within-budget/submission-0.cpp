class Solution {
public:
    int equalSubstring(string s, string t, int k) {
        int n=s.size();
        int head=-1,tail=0;
        int ans=0;
        int cnt=0;
        while(tail<n){
            while(head+1<n && cnt+abs(s[head+1]-t[head+1])<=k){
                head++;
                cnt+=abs(s[head]-t[head]);
            }
            ans=max(ans,head-tail+1);
            if(head<tail){
                tail++;
                head=tail-1;
            }
            else{
                cnt-=abs(s[tail]-t[tail]);
                tail++;
            }
        }
        return ans;
    }
};
