class Solution {
public:
    string convert(string s, int numRows) {
        vector<vector<char>> railfence(numRows);
        int i=0;
        int count = 0;
        bool check = false;
        while(i<s.size()){
            if(count % 2 == 0){
                for(int j=0;j<numRows;j++){
                    if(i>s.size()-1){
                        break;
                        check = true;   
                    }
                    railfence[j].push_back(s[i++]);
                }
            }else{
                for(int j=numRows-2;j>0;j--){
                    if(i>s.size()-1){
                        break;
                        check = true;   
                    }
                    railfence[j].push_back(s[i++]);
                }
            }
            if(check) break;
            count++;
        }
        string ans = "";
        
        for(int i=0;i<railfence.size();i++){
            for(int j=0;j<railfence[i].size();j++){
                cout<<railfence[i][j]<<" ";
                ans.push_back(railfence[i][j]);
            }
            cout<<endl;
        }
        return ans;
    }
};