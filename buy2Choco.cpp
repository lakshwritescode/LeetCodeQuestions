#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int buyChoco(vector<int> &prices, int money)
    {
        int mini = INT_MAX;
        int smini = INT_MAX;
        int n = prices.size();
        for (int i = 0; i < n; i++)
        {
            if (prices[i] <= mini)
            {
                smini = mini;
                mini = prices[i];
            }
            else if (prices[i] > mini && prices[i] < smini)
            {
                smini = prices[i];
            }
        }
        int ans = money - (mini + smini);

        if (ans < 0)
            return money;
        return ans;
    }
};