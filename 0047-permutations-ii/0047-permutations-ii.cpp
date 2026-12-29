class Solution {
public:
    set<vector<int>> st;
    void solve(int idx,vector<int>& nums,vector<vector<int>>& ans){
        if(idx >= nums.size()){
            st.insert(nums);
        }
        for(int i=idx;i<nums.size();i++){
            swap(nums[i],nums[idx]);
            solve(idx+1,nums,ans);
            swap(nums[i],nums[idx]);
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> arr;
        solve(0,nums,ans);
        for(auto x : st) ans.push_back(x);
        return ans;
    }
};