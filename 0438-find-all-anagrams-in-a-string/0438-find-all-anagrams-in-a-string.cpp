class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        // method 2
        if(p.size() > s.size()) return {};
        vector<int> freqp(26,0);
        for(char ch : p) freqp[ch-'a']++;
        vector<int> freqs(26,0);
        int i=0;
        while(i<p.size()){
            freqs[s[i]-'a']++;
            i++;
        }
        vector<int> ans;
        int k =0;
        if(freqp == freqs) ans.push_back(0);
        for(int j = i;j<s.size();j++){
            freqs[s[k]-'a']--;
            freqs[s[j]-'a']++;
            k++;
            if(freqp == freqs) ans.push_back(k);
        }
        return ans;


        // method 1
        // unordered_map<char,int> map;
        // for(char ch : p) map[ch]++;
        // unordered_map<char,int> map2;
        // int i=0;
        // while(i<p.size()){
        //     map2[s[i]]++;
        //     i++;
        // }
        // vector<int> ans;
        // int k =0;
        // if(map == map2) ans.push_back(0);
        // for(int j = i;j<s.size();j++){
        //     map2[s[k]]--;
        //     if(map2[s[k]] == 0) map2.erase(s[k]);
        //     map2[s[j]]++;
        //     k++;
        //     if(map == map2) ans.push_back(k);
        // }
        // return ans;
    }
};