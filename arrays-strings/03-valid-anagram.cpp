/*
Test Case 1:
Input:
anagram
nagaram

Output:
True

Test Case 2:
Input:
rat
car

Output:
False
*/

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    string s="anagram";
    string t="nagaram";

    if(s.length()!=t.length())
    {
        cout<<"False";
        return 0;
    }

    vector<int> freq(26,0);

    for(char c:s)
        freq[c-'a']++;

    for(char c:t)
    {
        freq[c-'a']--;

        if(freq[c-'a']<0)
        {
            cout<<"False";
            return 0;
        }
    }

    cout<<"True";

    return 0;
}