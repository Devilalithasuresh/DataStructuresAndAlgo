/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int n=intervals.size();
        vector<int>start,end;
        for(auto it:intervals){
            start.push_back(it.start);
            end.push_back(it.end);
        }
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());
        int i=0,j=0,count=0,maxi=0;
        while(i<start.size() && j<end.size()){
             if(start[i]<end[j]){
                count++;
                i++;
             }
             else{
                count--;
                j++;
             }
             maxi=max(maxi,count);
        }
        
        return maxi;
    }
};
