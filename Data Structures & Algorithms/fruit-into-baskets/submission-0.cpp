class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>mpp;
        int ans=0;
        int n=fruits.size();
        int head=-1,tail=0;
        while(tail<n){
            while(head+1<n && (mpp.find(fruits[head+1])!=mpp.end() || mpp.size()<2)){
                head++;
                mpp[fruits[head]]++;
            }
            ans=max(ans,head-tail+1);
            if(head<tail){
                tail++;
                head=tail-1;
            }
            else{
                mpp[fruits[tail]]--;
                if(mpp[fruits[tail]]==0){
                    mpp.erase(fruits[tail]);
                }
                tail++;
            }
        }
        return ans;
    }
};