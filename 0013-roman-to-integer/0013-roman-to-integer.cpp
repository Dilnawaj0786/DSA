class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char,int> map;
        map['I'] = 1;
        map['V'] = 5;
        map['X'] = 10;
        map['L'] = 50;
        map['C'] = 100;
        map['D'] = 500;
        map['M'] = 1000;

        stack<int> st;
        for(char ch : s){
            if(st.size() > 0 && st.top() < map[ch]){
                int x = st.top();
                st.pop();
                int y = map[ch];
                st.push(y-x);
            }else{
                st.push(map[ch]);
            }
        }
        int num =0;
        while(st.size() > 0){
            num += st.top();
            st.pop();
        }
        return num;

    }
};