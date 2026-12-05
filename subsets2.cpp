#include<bits/stdc++.h>
using namespace std;
class Solution
{
private:
    void solve(vector<int> &nums, int index, vector<int> &ds, vector<vector<int>> &ans)
    {
        ans.push_back(ds);
        for (int i = index; i < nums.size(); i++)
        {
            if (i != index && nums[i] == nums[i - 1])
                continue;
            ds.push_back(nums[i]);
            solve(nums, i + 1, ds, ans);
            ds.pop_back();
        }
    }

public:
    vector<vector<int>> subsetsWithDup(vector<int> &nums)
    {
        int index = 0;
        vector<int> ds;
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        solve(nums, index, ds, ans);
        // sort(ans.begin() , ans.end());
        return ans;
    }
};