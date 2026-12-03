class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> map; // map<ele,index>
        for(int i=0;i<nums.size();i++){
            if(map.find(nums[i]) != map.end()){
                if(abs(i-map[nums[i]]) <= k) return true;
            } 
            map[nums[i]] = i;
        }
        return false;
    }

};