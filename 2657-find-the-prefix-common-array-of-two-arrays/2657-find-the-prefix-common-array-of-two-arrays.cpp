class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        unordered_set<int> unique;
        unordered_map<int,int> map; // index,current freq
        vector<int> ans;
        int i=0;
        int j=0;
        unique.insert(A[i]);
        if(unique.find(B[j]) != unique.end()){
            map.insert({0,1});
            ans.push_back(1);
        }else{
            unique.insert(B[j]);
            map.insert({0,0});
            ans.push_back(0);
        }
        i++;
        j++;
        while(i<A.size() && j<B.size()){
            int freq =0;
            if(unique.find(A[i]) != unique.end()){
                freq++;
            }
            unique.insert(A[i]);
            if(unique.find(B[j]) != unique.end()){
                freq++;
            }
            unique.insert(B[j]);
            int count = 0;
            if(map.find(i-1) != map.end()){
                count = map[i-1];
            }
            map.insert({i,freq+count});
            ans.push_back(freq+count);
            i++,j++;
        }
        return ans;

    }
};