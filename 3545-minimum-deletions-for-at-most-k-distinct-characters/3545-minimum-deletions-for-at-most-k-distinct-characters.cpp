class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(int ch : s) freq[ch-'a']++;
        vector<int> arr;
        for(int i=0;i<26;i++){
            if(freq[i] != 0) arr.push_back(freq[i]);
        }
        sort(arr.begin(),arr.end());
        int size = arr.size();
        if(k > size ) return 0;
        int count = 0;
        for(int ele : arr){
            if(size == k) break;
            size--;
            count += ele;
        }
        return count;
        
    }
};