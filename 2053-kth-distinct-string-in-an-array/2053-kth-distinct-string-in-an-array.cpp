class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> map;
        for(string st : arr) map[st]++;
        string ans = "";
        if(k > map.size()) return ans;
        for(string st : arr){
            if(map[st] == 1){
                k--;
                ans = st;
            } 
            if(k == 0) break;
        }
        if(k != 0) return "";
        return ans;
    }
};