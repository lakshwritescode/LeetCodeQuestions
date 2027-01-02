#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int secondHighest(string s)
    {
        int maxi = -1;
        int smaxi = -1;

        int n = s.length();

        for (int i = 0; i < n; i++)
        {

            if (isdigit(s[i]))
            {
                int num = s[i] - '0';
                if (num > maxi)
                {
                    smaxi = maxi;
                    maxi = num;
                }
                else if (num < maxi && smaxi < num)
                    smaxi = num;
            }
        }

        return smaxi;
    }
};