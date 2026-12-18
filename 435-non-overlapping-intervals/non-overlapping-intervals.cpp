class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        std::sort(intervals.begin(), intervals.end(), [](const std::vector<int>& a, const std::vector<int>& b) {
        if (a[1] == b[1]) {
            return a[0] < b[0]; 
        }
        return a[1] < b[1];    
    });
        int j=0;
        int cnt=0;
        for(int i=1;i<intervals.size();i++)
        {
            if(intervals[i][0]>=intervals[j][1])
            {
                j=i;
            }
            else
            {
                cnt++;
            }
        }
        return cnt;
    }
};