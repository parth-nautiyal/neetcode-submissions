class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<string> s;
        for(auto c: tokens)
        {
            if( c == "*" or c == "+" or c == "-" or c == "/" )
            {
                string a = s.top();
                int a1 = stoi(a);
                s.pop();

                string b = s.top();
                int b1 = stoi(b);
                s.pop();

                int ans =0;

                if( c == "*" )
                {
                    ans = b1 * a1;
                }
                else if( c == "+" )
                {
                    ans = b1 + a1;
                }
                else if( c == "-" )
                {
                    ans = b1 - a1;
                }
                else
                {
                    ans = b1 / a1;
                }
                s.push(to_string(ans));
            }
            else
            {
                s.push(c);
            }
        }
        return stoi(s.top());
    }
};