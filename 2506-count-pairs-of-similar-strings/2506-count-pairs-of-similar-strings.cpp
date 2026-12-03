class Solution {
public:
    bool aresimilar(string a, string b){
        unordered_set<char> set1;
        for(char ch : a){
            set1.insert(ch);
        }
        unordered_set<char> set2;
        for(char ch : b){
            set2.insert(ch);
        }
        for(char ch : set1){
            if(!set2.contains(ch)) return false;
        }
        for(char ch : set2){
            if(!set1.contains(ch)) return false;
        }
        return true;
    }
    int similarPairs(vector<string>& words) {
        int count = 0;
        for(int i=0;i<words.size();i++){
            for(int j=i+1;j<words.size();j++){
                if(aresimilar(words[i],words[j])) count++;
            }
        }
        return count;
    }
};