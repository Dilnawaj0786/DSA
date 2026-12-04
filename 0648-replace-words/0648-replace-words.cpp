class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        unordered_set<string> set;
        for(string s : dictionary){
            set.insert(s);
        }
        string x = "";
        string ans = "";
        for(int i=0;i<sentence.size();i++){
            x.push_back(sentence[i]);
            if(sentence[i] == ' '){
                ans += x;
                x = "";
            }
            else if(set.find(x) != set.end()){
                // work
                ans += x;
                while(i < sentence.size() && sentence[i] != ' '){
                    i++;
                } 
                if(i < sentence.size()) ans.push_back(' ');
                x = "";
            }
        }
        ans += x;
        cout<<ans<<endl;
        return ans;
    }
};