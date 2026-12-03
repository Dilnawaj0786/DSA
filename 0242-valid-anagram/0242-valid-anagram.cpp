class Solution {
public:
    bool isAnagram(string s, string t) {
        // method 1
        if(s.length() != t.size()) return false;
        unordered_map<char,int> map;
        for(char ch : s){
            map[ch]++;
        }
        for(char ch : t){
            if(!map.contains(ch)) return false;
            map[ch]--;
            if(map[ch] == 0) map.erase(ch);
        }
        return (map.size() == 0);
        // method 2
        // vector<int> freq(26,0);
        // int n= s.size();
        // int m = t.size();
        // if(n != m) return false;
        // for(int i=0;i<s.length();i++){
        //     freq[s[i]-'a']++;
        // }
        // for(int i=0;i<t.size();i++){
        //     freq[t[i]-'a']--;
        //     if(freq[t[i]-'a'] < 0){
        //         return false;
        //     }
        // }
        // return true;
    }
};