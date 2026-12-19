class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        // method 1 using sorting
        // int i=0;
        // int j=0;
        // int n = nums1.size();
        // int m = nums2.size();
        // vector<int> ans;
        // sort(nums1.begin(),nums1.end());
        // sort(nums2.begin(),nums2.end());

        // while(i < n && j < m){
        //     if(nums1[i] == nums2[j]){
        //         ans.push_back(nums1[i]);
        //         i++;
        //         j++;
        //     }
        //     else if(nums1[i] < nums2[j]) i++;
        //     else j++;
        // }
        // return ans;
    

        // method 2 using haspmap
        unordered_map<int,int> map;
        for(int ele : nums1){
            map[ele]++;
        }
        vector<int> ans;
        for(int ele : nums2){
            if(map.find(ele) != map.end()){
                ans.push_back(ele);
                map[ele]--;
                if(map[ele] == 0) map.erase(ele);
            }
        }
        return ans;
    }
};