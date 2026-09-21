class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(),nums.end());
        int max_freq=0;

        for(int i:nums)
        {
            if(s.find(i-1)==s.end())
            {
                int current =i;
                int freq=1;
                while(s.find(current+1)!=s.end())
                {
                    freq++;
                    current++;
                }
                max_freq=max(max_freq,freq);
            }
        }
        return max_freq;
    }
};
