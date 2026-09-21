class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        if(s.size()%2!=0)return false;
        int count=0;
        for(auto c: s)
        {
            if( c=='(' or c=='{' or c=='[')
            {
                st.push(c);
            }
            else if( c==')' and !st.empty() and st.top()=='(')
            {
                st.pop();
                count++;
            }
            else if( c=='}' and !st.empty() and st.top()=='{' )
            {
                st.pop();
                count++;
            }
            else if( c==']' and !st.empty() and st.top()=='['  )
            {
                st.pop();
                count++;
            }
        }
        if(count == s.size()/2 and st.empty()) return true;
        return false;
    }
};