class Solution {
public:
    bool isvowel(char ch){
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') return true;
        return false;
    }
    string reverseWords(string s) {
        string ans = "";
        int i=0;
        int count = 0;
        while(s[i] != ' ' && i<s.size()){
            ans.push_back(s[i]);
            if(isvowel(s[i])) count++;
            i++;
        }
        ans.push_back(s[i]);
        i++;
        vector<pair<string,int>> str;
        string x = "";
        int a = 0;
        while(i<s.size()){
            if(s[i] != ' ') x.push_back(s[i]);
            if(isvowel(s[i])) a++;
            if(s[i] == ' ' || i == s.size()-1){
                pair<string,int> pii = {x,a};
                str.push_back(pii);
                a =0;
                x = "";
            }
            i++;
        }
        for(auto p : str){
            string y = p.first;
            if(p.second == count){
                reverse(y.begin(),y.end());
            }
            ans += y;
            ans.push_back(' ');
        }
        ans.resize(ans.size()-1);
        return ans;


    }
};