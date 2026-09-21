class Solution {
    /**
     * @param {string[]} strs
     * @return {string[][]}
     */
    groupAnagrams(strs) {
        let anagrams = {}
        let ans = []

        for(let str of strs)
        {
            let keyStr = str.split("").sort().join("")

            if(anagrams[keyStr]!== undefined)
            {
                anagrams[keyStr] = [...anagrams[keyStr], str]
            }
            else
            {
                anagrams[keyStr] = [str]
            }
        }
        for(let keys in anagrams)
        {
            ans = [...ans,anagrams[keys]]
        }
        return ans
    }
}
