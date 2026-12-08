class Solution {
public:
    bool closeStrings(string word1, string word2) {
        unordered_map<char,int> map;
        unordered_map<char,int> map1;
        for(char ch : word1){
            map[ch]++;
        }
        for(char ch : word2){
            map1[ch]++;
        }
        if(map.size() != map1.size()) return false; 
        for(pair<char,int> p : map){
            if(map1.find(p.first) == map1.end()) return false; 
        }
        unordered_map<int,int> freq;
        unordered_map<int,int> freq1;
        for(pair<char,int> p : map){
            freq[p.second]++;
        }
        for(pair<char,int> p : map1){
            freq1[p.second]++;
        }
        return (freq == freq1);
       

    }
};