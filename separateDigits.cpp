#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<int> separateDigits(vector<int> &nums)
    {
        vector<int> ans;

        for (auto it : nums)
        {
            string num = to_string(it);
            for (char ch : num)
                ans.push_back(ch - '0');
        }

        return ans;
    }
};