class Solution {
public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        // method 3
        unordered_set<int> set;
        vector<int> ans;
        for(int ele : a) set.insert(ele);
        for(int ele : b){
            if(set.contains(ele)){
                ans.push_back(ele);
                set.erase(ele);
            } 
            
        }
        return ans;

        // // method 2
        // unordered_map<int,int> map; // map of ele , frequency
        // for(int ele : a){
        //     map[ele]++;
        // }
        // unordered_set<int> ans;
        // for(int ele : b){
        //     if(map.find(ele) != map.end()) ans.insert(ele);
        // }
        // vector<int> x;
        // for(int ele : ans){
        //     x.push_back(ele);
        // }
        // return x;

        // method 1
        // int n = a.size();
        // int m = b.size();

        // int i=0;
        // int j=0;
        // sort(a.begin(),a.end());
        // sort(b.begin(),b.end());
        // vector<int> ans;
        // while( i < n && j < m){
        //     if(a[i] == b[j]){
        //         ans.push_back(a[i]);
        //         i++;
        //         j++;
        //     }
        //     else if(a[i] < b[j]){
        //         i++;
        //     }else{
        //         j++;
        //     }
        // }
        // if(!ans.empty()) {
        //     int k = 1;

        //     for(int i = 1; i < ans.size(); i++) {
        //         if(ans[i] != ans[k-1]) {
        //             ans[k] = ans[i];
        //             k++;
        //         }
        //     }

        //     ans.resize(k);
        // }       
        // return ans;
    }
};