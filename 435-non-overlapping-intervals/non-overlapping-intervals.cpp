class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(),[](const vector<int>& a, const vector<int>& b) {
            if (a[1] != b[1]) return a[1] < b[1];
            return a[0] < b[0];
        });
        int count = 0 ; 
        int s = intervals[0][0], e= intervals[0][1];
        for (int i = 1; i < intervals.size(); i++) {
            if (e > intervals[i][0]) {
                count++;
            } else {
                e = intervals[i][1];
            }
        }

        return count;
        
    }
};