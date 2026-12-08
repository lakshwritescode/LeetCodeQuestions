#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int minimumAverageDifference(vector<int> &nums)
    {
        int ans = INT_MAX;
        int ansid = -1;
        long long totalsum = 0;
        for (auto it : nums)
            totalsum += it;
        long long ls = 0;
        long long rs = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++)
        {
            ls = ls + nums[i];
            rs = totalsum - ls;
            int n1 = (i + 1);
            int n2 = n - n1;
            if (n2 == 0)
                n2 = 1;
            int leftavg = ls / n1;
            int rightavg = rs / n2;
            int diff = abs(leftavg - rightavg);
            if (diff < ans)
            {
                ans = diff;
                ansid = i;
            }
        }
        return ansid;
    }
};