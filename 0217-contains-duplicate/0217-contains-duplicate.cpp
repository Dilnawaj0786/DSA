class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> set;
        for(int ele : nums){
            set.insert(ele);
        }
        return (set.size() != nums.size());
        // set<int> ans ;
        // for(int val: nums){
        //     if(ans.count(val)){
        //         return true;
        //     }else{
        //         ans.insert(val);
        //     }
        // }
        // return false;
    }
};