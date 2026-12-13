class Solution {
    /**
     * @param {number[]} nums
     * @return {boolean}
     */
    hasDuplicate(nums) {
        const set = new Set();
        for(let i=0;i<nums.length;i++)
        {
            set.add(nums[i]);
        }
        return nums.length !== set.size;
    }
}
