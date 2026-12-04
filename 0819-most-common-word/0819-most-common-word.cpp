class Solution {
public:
    string mostCommonWord(string s, vector<string>& banned) {
        unordered_set<string> set;
        for(string s: banned){
            set.insert(s);
        }
        vector<string> str;
        for(int i=0;i<s.size();i++){
            string x = "";
            while(i < s.size() && s[i] != ' ' && s[i] != '!' && s[i] != '?' && s[i] != ',' && s[i] != ';' && s[i] != '.' && s[i] != '\''){
                x.push_back(tolower(s[i]));
                i++;
            }
            if(x != "") str.push_back(x);
        }
        unordered_map<string,int> map;
        for(string s : str){
            map[s]++;
        }

        for(string s : set){
            if(map.find(s) != map.end()){
                map.erase(s);
            }
        }
        string ans = "";
        int maxfreq = 0;
        for(pair<string,int> p : map){
            if(p.second > maxfreq){
                maxfreq = p.second;
                ans = p.first;
            }
        }
        return ans;

    }
};