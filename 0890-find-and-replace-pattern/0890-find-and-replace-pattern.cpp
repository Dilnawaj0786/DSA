class Solution {
public:
    bool isPatternExist(string x, string p){
        unordered_map<char,char> map1;
        unordered_map<char,char> map2;
        for(int i=0;i<x.size();i++){
            map1[x[i]] = p[i];
        }
        for(int i=0;i<x.size();i++){
            map2[p[i]] = x[i];
        }
        for(int i=0;i<x.size();i++){
            if(map1[x[i]] != p[i]) return false;
        }
        for(int i=0;i<x.size();i++){
            if(map2[p[i]] != x[i]) return false;
        }
        return true;

    }
    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        vector<string> ans;
        for(string s: words){
            if(isPatternExist(s,pattern)){
                ans.push_back(s);
            }
        }
        return ans;
    }
};