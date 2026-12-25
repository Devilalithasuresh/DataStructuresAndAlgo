class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n=stones.size();
        priority_queue<int>pq;
        for(int s:stones)pq.push(s);
        while(pq.size()>1){
           int num1=pq.top();pq.pop();
           int num2=pq.top();pq.pop();
           if(num1!=num2){
            pq.push(num1-num2);
           }
        }
        if(pq.empty())return 0;
        return pq.top();
    }
};
