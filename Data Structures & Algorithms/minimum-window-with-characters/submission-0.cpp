class Solution {
public:
    bool contains( int freqS[], int freqT[])
    {
        for(int i=0;i<256;i++)
        {
            if(freqS[i]<freqT[i])
              return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        int left =0, right =0, min_length = INT_MAX, start=0;
        int freqS[256]={0}, freqT[256]={0};
        for(int i=0;i<t.size();i++)
        {
            freqT[t[i]]++;
        }
        while(right < s.size())
        {
            freqS[s[right]]++;
            while(contains(freqS, freqT))
            {
                int ws = right - left + 1;
                if( ws < min_length)
                {    
                    min_length = ws;
                    start = left;
                }
                freqS[s[left]]--;
                left++;
            }
            right++;
        }
        if( min_length == INT_MAX) return "";
        return s.substr(start, min_length);
    }
};
