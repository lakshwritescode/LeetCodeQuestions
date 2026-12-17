#include<bits/stdc++.h>
using namespace std;
class Solution
{
private:
    bool isVowel(char &ch)
    {

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
            return true;
        return false;
    }

public:
    string reverseVowels(string s)
    {
        int i = 0;
        int j = s.length() - 1;
        vector<char> arr = {'a', 'e', 'i', 'o', 'u'};
        while (i < j)
        {
            while (i < j && !isVowel(s[i]))
                i++;
            while (i < j && !isVowel(s[j]))
                j--;
            swap(s[i], s[j]);
            i++;
            j--;
        }
        return s;
    }
};