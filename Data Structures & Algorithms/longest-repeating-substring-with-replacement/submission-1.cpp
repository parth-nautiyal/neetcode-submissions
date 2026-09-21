class Solution {
public:
    int characterReplacement(string s, int k) {
        // A[ABACC]AAAAA
        // AAB k-- if curr character freq is less than max freq cahracter
        // AAAAC l--
        //AAAAA
        int i=0, j=0;
        int freq[26]={0}, max_freq=0, max_length=0;
        while(j<s.size())
        {
            freq[s[j]-'A']++;
            max_freq = max(max_freq, freq[s[j]-'A']);

            while((j-i+1) - max_freq > k)
            {
                freq[s[i]-'A']--;
                i++;
            }
            max_length = max(max_length, j-i+1);
            j++;
        }
        return max_length;
    }
};
