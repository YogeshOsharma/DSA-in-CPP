class Solution {
public:
    string resultingString(string s) {
        stack<char> stk;
        int n = s.length();
        for(int i=0;i<n;++i)
        {
            char c = s[i];
            if(!stk.empty() && abs(c-stk.top())==1)stk.pop();
            else if (!stk.empty() &&((c=='z' && stk.top()=='a')  ||(c=='a' && stk.top()=='z')) ) stk.pop();
            else stk.push(c);
        }
        string ans= "";
        while(!stk.empty())
        {
            ans+=stk.top();
            stk.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};