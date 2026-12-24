#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    bool isArraySpecial(vector<int> &nums)
    {
        if (nums.size() <= 1)
            return true;
        int i = 0;
        int j = 1;
        int n = nums.size();
        while (j < n)
        {
            int sum = nums[i] + nums[j];
            if (sum % 2 == 0)
                return false;
            i++;
            j++;
        }
        return true;
    }
};