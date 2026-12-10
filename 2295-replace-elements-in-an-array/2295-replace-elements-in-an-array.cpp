class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> map;
        for(int i=0;i<nums.size();i++){
            map.insert({nums[i],i});
        }
        for(int i=0;i<operations.size();i++){
            if(map.find(operations[i][0]) != map.end()){
                int idx = map[operations[i][0]];
                nums[idx] = operations[i][1];
                map.erase(operations[i][0]);
                map.insert({operations[i][1],idx});
            }
        }
        return nums;
    }
};