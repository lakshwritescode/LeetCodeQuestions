#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int firstUniqChar(string s)
    {
        int arr[26] = {0};
        int n = s.length();
        for (int i = 0; i < n; i++)
        {
            int index = s[i] - 'a';
            arr[index]++;
        }

        for (int i = 0; i < n; i++)
        {
            int index = s[i] - 'a';
            if (arr[index] == 1)
            {
                return i;
            }
        }
        return -1;
    }
};