class Solution {
public:
    bool isPrefixString(string x, vector<string>& words) {
        string temp = "";
        int size = 0;
        for(string s : words){
            temp += s;
            size += s.size();
            if(size == x.size()){
                if(x == temp) return true;
            }
        }
        return false;
    }
};