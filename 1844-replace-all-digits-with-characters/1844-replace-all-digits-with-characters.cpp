class Solution {
public:
    string replaceDigits(string s) {
        int i=1;
        while(i<s.size()){
            int x = s[i]-'0';
            int y = s[i-1]-'a';
            s[i] = char(x+y+97);
            i += 2;
        }
        return s;
    }
};