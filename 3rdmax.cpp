#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int thirdMax(vector<int> &nums)
    {
        long long maxi = LLONG_MIN;
        long long smaxi = LLONG_MIN;
        long long tmaxi = LLONG_MIN;

        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] > maxi)
            {
                tmaxi = smaxi;
                smaxi = maxi;
                maxi = nums[i];
            }
            else if (nums[i] < maxi && nums[i] > smaxi)
            {
                tmaxi = smaxi;
                smaxi = nums[i];
            }
            else if ((nums[i] < maxi && nums[i] < smaxi) && nums[i] > tmaxi)
            {
                tmaxi = nums[i];
            }
        }

        if (tmaxi == LLONG_MIN)
            return maxi;
        return tmaxi;
    }
};