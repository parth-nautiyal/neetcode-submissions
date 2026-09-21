class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> pq;
        unordered_map<int,int> m;
        vector<int> ans;
        for(auto i:nums)
        {
            m[i]++;
        }
        for(auto i:m)
        {
            pq.push({i.second,i.first});
        }
        while(k--)
        {
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans; 
    }
};
