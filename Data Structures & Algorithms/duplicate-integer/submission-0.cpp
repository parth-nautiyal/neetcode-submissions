class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int>n;
        for(int i=0;i<nums.size();i++)
        {
            if(n.find(nums[i])==n.end())
            {
                n.insert(nums[i]);
            }
            else
            return true;
        }
        return false;
    }
};
