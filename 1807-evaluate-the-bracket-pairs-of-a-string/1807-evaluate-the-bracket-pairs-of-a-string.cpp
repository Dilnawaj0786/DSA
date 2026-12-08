class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        unordered_map<string,string> map;
        for(int i=0;i<knowledge.size();i++){
            map.insert({knowledge[i][0],knowledge[i][1]});
        }
        string ans = "";
        int i=0;
        string key = "";
        while(i<s.size()){
            if(s[i] == '('){
                i++;
                while(i < s.size() && s[i] != ')'){
                    key.push_back(s[i]);
                    i++;
                }
                if(map.find(key) != map.end()){
                    ans += (map[key]);
                }else{
                    ans.push_back('?');
                }
                key = "";

            }else{
                ans.push_back(s[i]);
            }
            i++;
        }
        return ans;
    }
};