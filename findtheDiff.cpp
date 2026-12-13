#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    char findTheDifference(string s, string t) {
        int sum1 = 0;
        int sum2 = 0;

        // for(auto it : s)
        // {
        //     sum1 += (it - 'a');
        // }
        
        // for(auto it : t)
        // {
        //     sum2 += (it - 'a');
        // }

        // int sum3 = sum2 - sum1;
        // return sum3 + 'a';

        for(auto it : s)
        {
            sum1 ^= it;
        }

        for(auto it : t)
        {
            sum2 ^= it;
        }

        return sum1 ^ sum2;
    }
};