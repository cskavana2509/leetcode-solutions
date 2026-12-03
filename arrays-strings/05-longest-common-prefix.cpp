/*
Test Case 1:
Input:
flower
flow
flight

Output:
fl

Test Case 2:
Input:
dog
racecar
car

Output:
""
*/

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<string> strs={"flower","flow","flight"};

    string prefix=strs[0];

    for(int i=1;i<strs.size();i++)
    {
        while(strs[i].find(prefix)!=0)
        {
            prefix.pop_back();

            if(prefix.empty())
                break;
        }
    }

    cout<<"Longest Common Prefix = "<<prefix;

    return 0;
}