class Solution {
    /**
     * @param {number[]} nums
     * @param {number} k
     * @return {number[]z
     */
    topKFrequent(nums, k) {
        const map = {}
        const ans= []

        for(let num of nums)
        {
            map[num] = (map[num]||0)+1
        }
        const keys = Object.keys(map)
        keys.sort((a,b) => map[b]-map[a])

        let i=0
        while(k--)
        {
            ans.push(Number(keys[i]))
            i++
        }

        return ans
    }
}
