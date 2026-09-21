class Solution {
    /**
     * @param {string} s
     * @param {string} t
     * @return {boolean}
     */
    isAnagram(s, t) {
        if(s.length!==t.length)return false;
        const freq = new Array(26).fill(0);
        for( let c of s){
            freq[c.charCodeAt(0)-97]++;
        }
        for( let c of t){
            let i =c.charCodeAt(0)-97;
            freq[i]--;
            if(freq[i]<0)return false;
        }
        return true;
    }
}
