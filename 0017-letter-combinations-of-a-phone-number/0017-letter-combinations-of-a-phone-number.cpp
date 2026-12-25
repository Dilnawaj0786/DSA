class Solution {
public:
    vector<string> letterCombinations(string digits) {
        unordered_map<int,vector<char>> map;
        map.insert({2,{'a','b','c'}});
        map.insert({3,{'d','e','f'}});
        map.insert({4,{'g','h','i'}});
        map.insert({5,{'j','k','l'}});
        map.insert({6,{'m','n','o'}});
        map.insert({7,{'p','q','r','s'}});
        map.insert({8,{'t','u','v'}});
        map.insert({9,{'w','x','y','z'}});
        vector<string> ans;
        if(digits.size() ==1){
            for(char ch : digits){
                vector<char> x = map[ch-'0'];
                for(char ch : x){
                    ans.push_back(string(1,ch));
                }
                return ans;
            }
        }
        vector<char> x = map[digits[0]-'0'];
        vector<char> y = map[digits[1]-'0'];
        for(int k=0;k<x.size();k++){
            for(int l =0;l<y.size();l++){
                string str = "";
                str.push_back(x[k]);
                str.push_back(y[l]);
                ans.push_back(str);
            }
        }
        if(digits.size() == 2) return ans;
        int count =2;
        for(int i=2;i<digits.size();i++){
            x = map[digits[i]-'0'];
            vector<string> temp;
            for(int k=0;k<x.size();k++){
                for(int l =0;l<ans.size();l++){
                    string str = "";
                    str += (ans[l]);
                    str.push_back(x[k]);
                    temp.push_back(str);
                }
            }
            ans = temp;
        }
            
        return ans;
    }
};