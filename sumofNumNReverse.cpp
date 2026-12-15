#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int reverse(int num)
    {
        int var = num;
        int a = 0;
        while (var)
        {
            a = a * 10 + var % 10;
            var /= 10;
        }
        return a;
    }
    bool sumOfNumberAndReverse(int num)
    {
        if (num == 0)
            return true;

        int i;
        for (i = num - 1; i >= num / 2; i--)
        {

            if (i + reverse(i) == num)
                return true;
        }
        return false;
    }
};