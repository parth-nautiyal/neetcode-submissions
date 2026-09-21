class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> m;
        vector<int> ans;
        for(int i=0;i<nums.size();i++) 
        {
            int diff = target - nums[i];
            if(m.find(diff)!=m.end())
            {
                int index = m[diff];
                ans.push_back(index);
                ans.push_back(i); //ans ={0}
            }
            m.insert({nums[i], i});// -3,0  4,1 2,2
        }
        return ans;
    }
};
