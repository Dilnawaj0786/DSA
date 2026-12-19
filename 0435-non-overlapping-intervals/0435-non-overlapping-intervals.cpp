class Solution {
public:
    static bool cmp(const vector<int>a ,const vector<int> b){
        return (a[1] < b[1]);
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),cmp);
        int start = intervals[0][0];
        int end = intervals[0][1];
        int count = 1;
        for(int i=1;i<intervals.size();i++){
            int newstart = intervals[i][0];
            int newend = intervals[i][1];
            if(newstart >= end){
                end = newend;
                count++;
            }
        }
        return intervals.size()-count;
    }
};