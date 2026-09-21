class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        
        vector<int> res(3);
        set<vector<int>> set_res;

        for(int i=0;i<n;i++)
        {
            set<int> numbers;
            for(int j=i+1;j<n;j++)
            {
                int target = -(nums[i]+nums[j]);
                if(numbers.find(target)!=numbers.end())
                {
                    //found the target inside set
                    res ={nums[i],nums[j],target};
                    sort(res.begin(),res.end());
                    set_res.insert(res);
                }
                numbers.insert(nums[j]);
            }
            numbers.clear();
        }
        vector<vector<int>> final_res( set_res.begin(), set_res.end());
        return final_res;
    }
};
