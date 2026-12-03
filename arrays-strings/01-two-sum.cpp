/*
Test Case 1

Input:
nums=[2,7,11,15]
target=9

Output:
[0,1]


Test Case 2

Input:
nums=[3,2,4]
target=6

Output:
[1,2]
*/
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main()
{
    vector<int> nums={2,7,11,15};
    int target=9;

    unordered_map<int,int> mp;

    for(int i=0;i<nums.size();i++)
    {
        int complement=target-nums[i];

        if(mp.find(complement)!=mp.end())
        {
            cout<<"["<<mp[complement]<<","<<i<<"]";
            return 0;
        }

        mp[nums[i]]=i;
    }

    return 0;
}
