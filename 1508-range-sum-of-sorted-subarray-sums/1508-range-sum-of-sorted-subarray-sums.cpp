class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        vector<int> arr;
        vector<int> prefixsum;
        prefixsum.push_back(nums[0]);
        arr.push_back(nums[0]);
        for(int i=1;i<nums.size();i++){
            int ele = prefixsum[i-1] + nums[i];
            prefixsum.push_back(ele);
            arr.push_back(ele);
        }
        int k =0;
        int x = nums[0];
        int j = 1;
        while(k<n-1){
            for(int i=j;i<n;i++){
                arr.push_back(prefixsum[i]-x);
            }
            k++;
            j++;
            x += nums[k];
        }
        sort(arr.begin(), arr.end());
        int sol =0;
        int mod = 1000000007;
        for(int i=left-1;i<=right-1;i++){
            sol = (sol + arr[i])%mod;
        }
        return (sol%mod);

    }
};