class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int idx = -1;
        long long total = 0;
        for(int ele : nums) total += ele;
        int diff = INT_MAX;
        long long prevsum = 0;
        for(int i=0;i<nums.size();i++){
            prevsum += nums[i];
            int avg1 = prevsum / (i+1);
            long long rightsum = total-prevsum;
            if(rightsum == 0){
                int x = abs(avg1-0);
                if(x < diff){
                    diff = x;
                    idx = i;
                }
            }else{
                int avg2 = (rightsum)/(nums.size()-i-1);
                int x = abs(avg1-avg2);
                if(x < diff){
                    diff = x;
                    idx = i;
                }
            } 
        }
        return idx;
    }
};