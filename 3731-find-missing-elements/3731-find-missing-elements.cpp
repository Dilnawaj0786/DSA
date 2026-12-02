class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        // method 2
        int minele = INT_MAX;
        int maxele = INT_MIN;
        for(int ele : nums){
            if(ele > maxele) maxele = ele;
            if(ele < minele) minele = ele;
        }
        unordered_set<int> set;
        for(int ele : nums) set.insert(ele);
        vector<int> ans;
        for(int i = minele;i<=maxele;i++){
            if(!set.contains(i)) ans.push_back(i);
        }
        return ans;
        // method 1
        // vector<int> ans;
        // vector<int> freq(101,false);
        // int minele = INT_MAX;
        // int maxele = INT_MIN;
        // for(int ele : nums){
        //     freq[ele] = true;
        //     if(ele > maxele) maxele = ele;
        //     if(ele < minele) minele = ele;
        // }

        // for(int i=minele ;i<= maxele;i++){
        //     if(freq[i] == true) continue;
        //     else ans.push_back(i);
        // }
        // return ans;

    }
};