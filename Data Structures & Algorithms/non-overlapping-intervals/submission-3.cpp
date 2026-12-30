class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    int lastEnd=-50001;
    int count=0;
    sort(intervals.begin(), intervals.end(), [](vector<int>& a, vector<int>& b) {return a[0]<b[0];} );
    for(int i=0;i<intervals.size();i++)
    {
        if(intervals[i][0]>=lastEnd)
        {
            lastEnd=intervals[i][1];
        }
        else
        {
            count++;
            lastEnd=min(lastEnd, intervals[i][1]);
        }
    }

    return count;
    }
};
