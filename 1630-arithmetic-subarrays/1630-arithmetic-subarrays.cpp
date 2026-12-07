class Solution {
public:
    bool checkArithematics(vector<int>& nums){
        sort(nums.begin(),nums.end());
        int d = nums[1]-nums[0];
        for(int i=2;i<nums.size();i++){
            if(nums[i]-nums[i-1] != d) return false;
        }
        return true;
    }
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        int k=0;
        vector<bool> ans;
        while(k<l.size()){
            vector<int> arr;
            for(int i=l[k];i<=r[k];i++){
                arr.push_back(nums[i]);
            }
            ans.push_back(checkArithematics(arr));
            k++;
        }
        return ans;
    }
};