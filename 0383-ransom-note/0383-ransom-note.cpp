class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        // method 2
        unordered_map<char,int> map;
        for(char ch : magazine){
            map[ch]++;
        }
        for(char ch : ransomNote){
            if(map.find(ch) != map.end()) {
                map[ch]--;
                if(map[ch] == 0) map.erase(ch);
            }else{
                return false;
            }
        }
        return true;

        // // method 1
        // vector<int> freqM(26,0);
        // for(char ch : magazine){
        //     freqM[ch-'a']++;
        // }

        // for(int i=0;i<ransomNote.size();i++){
        //     if(freqM[ransomNote[i]-'a'] >= 1){
        //         freqM[ransomNote[i]-'a']--;
        //     }else{
        //         return false;
        //     }
        // }
        // return true;
    }
};