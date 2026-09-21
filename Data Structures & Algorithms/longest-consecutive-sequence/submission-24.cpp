class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        int max_freq=0;
        for(int i=0;i<nums.size();i++)
        {
            s.insert(nums[i]);
        }
        for(int i:nums)
        {
            int freq=1;
            while(s.find(i-1)!=s.end())
            {
                freq++;
                i--;
            }
            max_freq=max(max_freq,freq);
        }
        return max_freq;
    }
};
