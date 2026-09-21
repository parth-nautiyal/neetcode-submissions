class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n= nums.size();
        unordered_set<int> s(nums.begin(),nums.end());

        if(n==0)return 0;
        int longest =0;
        int currentStreak =0;
        for(auto i:s)
        {
            if(s.find(i-1)==s.end())
            {
                currentStreak = 1;
            
                while(s.find(i+currentStreak)!=s.end())
                {
                    currentStreak++;
                }
                longest = max( longest, currentStreak);
            }
        }
        return longest;
    }
};
