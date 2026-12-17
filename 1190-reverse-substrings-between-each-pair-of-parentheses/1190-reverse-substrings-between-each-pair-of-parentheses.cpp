class Solution {
public:
    void reverse(string& s){
        int i=0;
        int j = s.size()-1;
        while(i<j) swap(s[i++],s[j--]);
    }
    string reverseParentheses(string s) {
        stack<char> st;
        string ans = "";
        for(int i=0;i<s.size();i++){
            if(s[i] != ')') st.push(s[i]);
            else{
                string temp = "";
                while(st.size() > 0 && st.top() != '('){
                    temp.push_back(st.top());
                    st.pop();
                }
                st.pop();
                reverse(temp);
                for(int j=temp.size()-1;j>=0;j--) st.push(temp[j]);
            }
        }
        while(st.size() > 0){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans);
        return ans;

    }
};