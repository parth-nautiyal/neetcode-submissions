class Solution {
    /**
     * @param {number[]} nums
     * @param {number} target
     * @return {number[]}
     */
    twoSum(nums, target) {
        const map = new Map();
        let ans=[]

        for(let i=0;i<nums.length;i++)
        {
            const num = nums[i]
            if(map.has(target - num))
            {
                ans = [...ans, map.get(target - num)]
                ans = [...ans, i]
                return ans
            }
            map.set(num, i)
        }

        return ans
    }
}
