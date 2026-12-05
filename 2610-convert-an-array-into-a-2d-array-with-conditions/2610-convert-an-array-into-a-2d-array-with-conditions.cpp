class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        unordered_map<int,int> map;
        int maxfreq = -1;
        for(int ele : nums){
            map[ele]++;
            maxfreq = max(map[ele],maxfreq);
        }
        vector<vector<int>> ans(maxfreq);
        int i=0;
        vector<bool> x(201,false);
        while(i<maxfreq){
            for(int ele : nums){
                if(x[ele] == false && map[ele] > 0){
                    ans[i].push_back(ele);
                    x[ele] = true;
                    map[ele]--;
                }
            }
            for(int ele : nums){
                x[ele] = false;
            }
            i++;
        }
        return ans;
    }
};