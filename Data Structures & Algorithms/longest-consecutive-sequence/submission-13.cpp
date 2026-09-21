class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)return 0;
        int longest=1;
        int n=nums.size();
        int count=1;
        unordered_set<int> s;
        for(int i=0;i<n;i++)
        {
            s.insert(nums[i]);
        }
        for(auto i:s)
        {
            if(s.find(i-1)==s.end())
            {
                count =1;
                while(s.find(i+1)!=s.end())
                {
                    count+=1;
                    i=i+1;
                }
               
            }
             else
                {
                    count=1;
                }
            longest=max(longest,count);
        }
        return longest;
    }
};
