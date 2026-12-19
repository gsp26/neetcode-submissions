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
        vector<int> start;
        vector<int> end;
        for(auto a : intervals){
            start.push_back(a.start);
            end.push_back(a.end);
        }
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());

        int res = 0,count = 0;
        int s = 0,e=0;
        while(s < start.size() && e < end.size()){
            if( start[s] < end[e]){
                count++;
                s++;
            }else{
                e++;
                count--;
            }
            res = max(res,count);
        }
        return res;
        
    }
};
