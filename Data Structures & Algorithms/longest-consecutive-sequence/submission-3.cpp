class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(!nums.size())return 0;
        if(nums.size()==1)return 1;

        sort(nums.begin(), nums.end());
        int count=1;
        int flag=0;
        vector<int> count_arr;
        
        for(int i=1;i<nums.size();i++)
        {
            int diff = abs(nums[i]-nums[i-1]);
            if(diff == 1) count++;
            else if(diff>1)
            {
                count_arr.push_back(count);
                count=1;
            }
            if(i==nums.size()-1)count_arr.push_back(count);
        }
        sort(count_arr.begin(), count_arr.end());
        return count_arr[count_arr.size()-1];
    }
};
