class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),[](const vector<int>& a, const vector<int>& b){
            return a[0]<b[0];
        });


        int n=intervals.size();
        vector<vector<int>> results;

        int i=0;
        while(i<n)
        {
            int start=intervals [i][0], end=intervals [i][1];
            i=i+1;
            while(i<n && intervals[i][0]<=end)
            {
                end=max(end,intervals[i][1]);
                i++;
            }

            results.push_back({start,end});
        }

        return results;
    }
};
