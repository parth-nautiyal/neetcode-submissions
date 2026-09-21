class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // 1,2,3,3,4,4,5,5,5
        vector<int> ans;
        int len = nums.size();
        unordered_map<int,int> freq;
        vector<vector<int>> count(len+1);// 0 1 2 3

        for(auto i:nums)
        {
            freq[i]++;// 1->1, 2->1, 3->2, 4->2, 5->3
        }
        for(auto i:freq)
        {
            count[i.second].push_back(i.first);
            // count = [[],[1,2],[3,4],[5],[],[],[],[],[],[],[]]
        }
        for(int i=len;i>=0 and ans.size()<k;i--)
        {
            for(int n:count[i])
            {
                ans.push_back(n);//my doubt is if the array is empty, then it wont push in the nas automatically?
                if(ans.size()==k)return ans;
            }
        }
        return ans;
    }
};
