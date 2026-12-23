#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    string reversePrefix(string s, int k)
    {
        k = k - 1;
        if (k == 0)
            return s;

        int low = 0;
        int high = k;

        while (low < high)
            swap(s[low++], s[high--]);
        return s;
    }
};