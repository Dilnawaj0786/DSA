class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i=0;i<s.size();i++){
            while(st.size() > 0 && ((abs((int)(st.top())-(int)(s[i]))) == 1 || (abs((int)(st.top())-(int)(s[i]))) == 25)){
                st.pop();
                i++;
            }
            if(i<s.size()) st.push(s[i]);
        }
        string ans = "";
        while(st.size() > 0){
            ans.push_back(st.top());
            st.pop();
        }
        if(ans.size() != 0) reverse(ans.begin(),ans.end());
        return ans;
    }
};