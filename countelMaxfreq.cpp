#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int maxFrequencyElements(vector<int> &nums)
    {
        int arr[101] = {0};

        for (auto it : nums)
            arr[it]++;
        int maxcount = *max_element(arr, arr + 100);
        int count = 0;
        for (auto it : arr)
        {
            if (it == maxcount)
                count++;
        }
        return count * maxcount;
    }
};