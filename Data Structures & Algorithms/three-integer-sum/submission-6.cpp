class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n =nums.size();
        vector<vector<int>> ans;
        vector<int> res(3);

        sort(nums.begin(),nums.end());

        for(int i=0;i<n;i++)
        {
            if(i>0 and nums[i]==nums[i-1])continue;

            int j=i+1, k = n-1;
            
            while(j<k)
            {
                int sum = nums[i]+nums[j]+nums[k];
                if(sum==0)
                {
                    res = {nums[i],nums[j],nums[k]};
                    ans.push_back(res);
                    cout<<"ans ";

                    while(nums[j+1]==nums[j] and j<n) j++;
                    while(nums[k-1]==nums[k] and k>0) k--;
                    if(j==k)break;
                    j++; k--;
                }
                else if(sum<0)
                {
                    j++;
                }
                else
                {
                    k--;
                }
            }
        }
        return ans;
    }
};
