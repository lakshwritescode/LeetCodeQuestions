#include<bits/stdc++.h>
using namespace std;
class Solution
{

private:
    void solve(int start, vector<int> &output, vector<vector<int>> &ans, int k, int n)
    {
        if (k == 0)
        {
            ans.push_back(output);
            return;
        }
        if (start > n)
            return;
        output.push_back(start);
        solve(start + 1, output, ans, k - 1, n);
        output.pop_back();
        solve(start + 1, output, ans, k, n);
    }

public:
    vector<vector<int>> combine(int n, int k)
    {

        vector<vector<int>> ans;
        vector<int> output;
        solve(1, output, ans, k, n);
        return ans;
    }
};