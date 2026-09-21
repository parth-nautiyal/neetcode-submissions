class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        vector<vector<int>>buckets(nums.size()+1);
        vector<int> ans;
        for(auto i: nums)
        {
            m[i]++;
        }
        for(auto i: m)
        {
            buckets[i.second].push_back(i.first);
        }
        for(int i=buckets.size()-1;i>=0 and k>0;i--)
        {
            for(int num:buckets[i])
            {
                ans.push_back(num);
                k--;
                if(k==0)break;
            }
        }
        return ans;
    }
};
