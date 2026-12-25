class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int time=0;
        unordered_map<char,int>mpp;
        for(char it:tasks)mpp[it]++;
        priority_queue<int>pq;
        for(auto it:mpp)pq.push(it.second);
        queue<pair<int,int>>q;
        while(!pq.empty() || !q.empty()){
            time++;
            if(!pq.empty()){
                if(pq.top()-1)
                q.push({pq.top()-1,time+n});
                pq.pop();
            }
            else if(pq.empty() && q.front().second<time){
                time=q.front().second;
            }
            if(!q.empty() && q.front().second<=time){
                pq.push(q.front().first);
                q.pop();
            }
        }
        return time;
    }
};
