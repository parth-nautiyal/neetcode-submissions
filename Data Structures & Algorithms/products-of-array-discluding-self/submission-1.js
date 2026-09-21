class Solution {
    /**
     * @param {number[]} nums
     * @return {number[]}
     */
    productExceptSelf(nums) {
       let prefix = []
       let suffix = []
       let ans = []
       
        for(let i=0;i<nums.length;i++)
        {
            prefix.push(1)
            suffix.push(1)
        }
        for(let i=1;i<nums.length;i++)
        {
            prefix[i] = prefix[i-1] * nums[i-1]
        }
        for(let i=nums.length-2;i>=0;i--)
        {
            suffix[i] = suffix[i+1] * nums[i+1]
        }
        for(let i=0; i < nums.length; i++)
        {
            ans.push(suffix[i]*prefix[i])
        }
        return ans
    }
}
