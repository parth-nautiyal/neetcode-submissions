class Solution {
public:
    bool isPalindrome(string s) {
        int r = s.size()-1;
        int l=0;
        while(l<r)
        {
            while(l<r and !isAlphaNumeric(s[l])) l++;
            while(l<r and !isAlphaNumeric(s[r])) r--;

            if(tolower(s[l])!=tolower(s[r]))return false;
            l++;
            r--;
        }
        return true;
    }
    bool isAlphaNumeric(char c)
    {
        return (c >='A' and c<='Z' ||
                c >='a' and c<='z' ||
                c>='0' and c<='9');
    }
};
