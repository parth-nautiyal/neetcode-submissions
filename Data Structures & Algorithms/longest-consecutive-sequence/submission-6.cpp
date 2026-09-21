class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)return 0;
        int last_smaller=INT_MIN;
        int count=0;
        int longest=1;
        int n=nums.size();
        
        sort(nums.begin(),nums.end());

        for(int i=0;i<n;i++)
        {
            if(nums[i]-1==last_smaller)
            {
                count+=1;
                last_smaller=nums[i];
            }
            else if(nums[i]!=last_smaller)
            {
                count=1;
                last_smaller=nums[i];
            }
            longest=max(longest,count);
        }
        return longest;
    }
};
