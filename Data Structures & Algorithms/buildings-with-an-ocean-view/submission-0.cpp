class Solution {
public:
    vector<int> findBuildings(vector<int>& heights) {
        int n=heights.size();
        vector<int>nge(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && st.top()<heights[i]){
                st.pop();
            }
            if(st.empty()){
                nge[i]=-1;
            }
            else{
                nge[i]=st.top();
            }
            st.push(heights[i]);
        }
        vector<int>ans;
        for(int i=0;i<n;i++){
            if(nge[i]==-1)ans.push_back(i);
        }
        return ans;
    }
};