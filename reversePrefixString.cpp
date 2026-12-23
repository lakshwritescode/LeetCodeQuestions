#include<bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string reversePrefix(string word, char ch)
    {
        int low = 0;
        int high = word.find(ch);

        while (low < high)
        {
            swap(word[low++], word[high--]);
        }
        return word;
    }
};