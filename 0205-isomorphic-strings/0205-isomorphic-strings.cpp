class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> map1;
        unordered_map<char,char> map2;
        for(int i=0;i<s.size();i++){
            if(!map1.contains(s[i])) map1.insert({s[i],t[i]});
            else{
                if(map1[s[i]] != t[i]) return false;
            }
        }
        for(int i=0;i<t.size();i++){
            if(!map2.contains(t[i])) map2.insert({t[i],s[i]});
            else{
                if(map2[t[i]] != s[i]) return false;
            }
        }
        return true;
            
    }
};