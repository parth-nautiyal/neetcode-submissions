class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0,j=0,len=0,max_length=0;
        int freq[256]={0};
        //zxy[y]
        while(j<s.size())
        {
            freq[s[j]]++;
            while(freq[s[j]]>1)
            {   
               freq[s[i]]--;
                i++;
            }
            max_length=max(max_length,j-i+1);
            
            j++;
        }
        return max_length;
    }
};
