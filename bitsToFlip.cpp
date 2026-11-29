#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int minBitFlips(int start, int goal)
    {
        int ans = start ^ goal;
        ans = __builtin_popcount(ans);
        return ans;
    }
};