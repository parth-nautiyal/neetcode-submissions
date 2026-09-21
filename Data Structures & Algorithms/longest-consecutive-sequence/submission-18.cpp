class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        if(nums.size()==1)return 1;
        sort(nums.begin(),nums.end());
        int longest =1;
        int current =1;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]-1==nums[i-1])
            {
                current++;
            }
            else if(nums[i]==nums[i-1])
            {
                continue;
            }
            else
            {
                current=1;
            }
            longest = max(current, longest);
            cout<<"current = "<<current<<endl;
            cout<<"longest = "<<longest<<endl;
        }
        return longest;
    }
};
