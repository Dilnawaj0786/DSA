class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0;
        int j =0;
        int maxlen = 0;
        unordered_set<char> set;
        while(j<s.size()){
            if(!set.contains(s[j])){
                set.insert(s[j]);
                j++;
            }else{
                maxlen = max(maxlen,j-i);
                while( s[i] != s[j]){
                    set.erase(s[i]);
                    i++;
                }
                i++;
                j++;
            }
        }
        maxlen = max(maxlen,j-i);
        return maxlen;

    }
};