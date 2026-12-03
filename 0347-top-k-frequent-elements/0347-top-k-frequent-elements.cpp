class Solution {
public:
    typedef pair<int,int> pi;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pi,vector<pi>,greater<pi>> pq;
        unordered_map<int,int> map;
        for(int ele : nums){
            map[ele]++;
        }
        for(auto p: map){
            pq.push({p.second,p.first});
            if(pq.size() > k) pq.pop();
        }
        vector<int> ans;
        while(pq.size() > 0){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;

    }
};