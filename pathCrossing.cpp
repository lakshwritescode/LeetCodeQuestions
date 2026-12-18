#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    bool isPathCrossing(string path)
    {
        int x = 0;
        int y = 0;
        string key = to_string(x) + "_" + to_string(y);
        unordered_set<string> st;
        st.insert(key);
        for (char ch : path)
        {
            if (ch == 'N')
                y++;
            else if (ch == 'S')
                y--;
            else if (ch == 'E')
                x++;
            else
                x--;

            string key = to_string(x) + "_" + to_string(y);
            if (st.find(key) != st.end())
                return true;
            st.insert(key);
        }
        return false;
    }
};