class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        if(n>m)return false;
        vector<int>mpp1(26,0),mpp2(26,0);
        for(int i=0;i<n;i++){
            mpp1[s1[i]-'a']++;
        }
        int r=0,l=0;
        while(r<m){
            mpp2[s2[r]-'a']++;
            if(r-l+1==n){
                int flag=1;
                for(int i=0;i<26;i++){
                    if(mpp1[i]!=mpp2[i]){
                        flag=0;
                        break;
                    }
                }
                if(flag)return true;
            }
            if(r>=n-1){
                mpp2[s2[l]-'a']--;
                l++;
            }
            r++;

        }
        return false;
    }
};
