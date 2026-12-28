class Solution {
public:
    int numRescueBoats(vector<int>& nums, int limit) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int ans=0;
        int l=0,r=n-1;
        while(l<=r){
            if(nums[l]+nums[r]<=limit){
                ans++;
                l++;
                r--;
            }
            else if(nums[r]<=limit){
                ans++;
                r--;
            }
            
        }
        return ans;
    }
};