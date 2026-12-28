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
    if(intervals.size()==0) return 0;
    
    sort(intervals.begin(), intervals.end(), 
    [](Interval a, Interval b) { return a.start < b.start; }); 

    int curr=0, max=0;

    priority_queue<int, vector<int>, greater<int>> pq;

    for(Interval& interval: intervals)
    {
        while(!pq.empty() && interval.start >= pq.top())
        {
            pq.pop();
            curr--;
        }

        pq.push(interval.end);
        curr++;
        max=std::max(curr, max);
    }

    return max;
    }
};
