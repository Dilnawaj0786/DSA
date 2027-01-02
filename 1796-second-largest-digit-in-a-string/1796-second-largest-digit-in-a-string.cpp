class Solution {
public:
    bool isvalid(char ch){
        return (ch >= '0' && ch <= '9') ? true : false;
    }
    int secondHighest(string st) {
        int f = -1;
        int s = -1;
        int i=0;
        while(i<st.size()){
            if(isvalid(st[i])){
                if(st[i]-'0' > f){
                    s = f;
                    f = st[i]-'0';
                }else if(st[i]-'0' > s && st[i]-'0' != f) s = st[i]-'0';
            }
            i++;
        }
        return s;
    }
};