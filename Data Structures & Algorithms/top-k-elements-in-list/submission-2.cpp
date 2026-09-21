class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> pq;
        unordered_map<int,int> m;
        vector<int> res;
        for(auto i: nums)
        {
            m[i]++;
        }
        for(auto i: m)
        {
            pq.push({i.second, i.first});
        }
        for(int i=0;i<k;i++)
        {
            int ele = pq.top().second;
            res.push_back(ele);
            pq.pop();
        }
        return res;
    }
};
