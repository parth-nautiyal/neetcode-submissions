class Solution {
    /**
     * @param {string} s
     * @param {string} t
     * @return {boolean}
     */
    isAnagram(s, t) {
        if(s.length !== t.length) return false;
        const map = new Map();
        for(const char of s)
        {
            map.set(char, (map.get(char) || 0)+1);
        }
        for(const ch of t)
        {
            map.set(ch, map.get(ch) - 1)
        }
        for(const [key,value] of map)
        {
            if(value>0) return false;
        }
        return true;
    }
}
