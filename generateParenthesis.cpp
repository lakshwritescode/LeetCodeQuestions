#include<bits/stdc++.h>
using namespace std;
class Solution
{
private:
    bool isValidParenthesis(string s)
    {
        stack<char> st;

        int n = s.length();

        for (int i = 0; i < n; i++)
        {
            char ch = s[i];

            if (ch == '(' || ch == '[' || ch == '{')
                st.push(ch);
            else
            {
                if (st.size() == 0)
                    return false;

                if ((st.top() == '(' && ch == ')') || (st.top() == '[' && ch == ']') || (st.top() == '{' && ch == '}'))
                    st.pop();

                else
                    return false;
            }
        }

        return st.size() == 0;
    }
    void solve(int n, vector<string> &ans, string res)
    {
        if (res.length() == 2 * n)
        {
            if (isValidParenthesis(res))
                ans.push_back(res);
            return;
        }
        char c1 = '(';
        char c2 = ')';
        res.push_back(c1);
        solve(n, ans, res);
        res.pop_back();
        res.push_back(c2);
        solve(n, ans, res);
    }

public:
    vector<string> generateParenthesis(int n)
    {
        vector<string> ans;
        string res = "";
        solve(n, ans, res);
        return ans;
    }
};