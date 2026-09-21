class Solution {
public:
    bool contains(int freqS1[], int freqS2[])
    {
        for(int i=0;i<26;i++)
        {
            if(freqS1[i]!=freqS2[i])
                return false;
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        int k = s1.size();
        int left = 0, right = 0;
        int freqS1[26]={0}, freqS2[26]={0};

        for(int i=0;i<s1.size();i++)
        {
            freqS1[s1[i]-'a']++;
        }

        while( right < s2.size())
        {
            freqS2[s2[right]-'a']++;
            if( right - left + 1 > k)
            {
                freqS2[s2[left]-'a']--;
                left++;
            }
            if((right - left + 1 == k) && (contains(freqS1,freqS2)))
            {
                return true;
            }
            right++;
        }
        return false;
    }
};