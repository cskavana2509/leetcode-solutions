/*
Test Case 1:
Input:
[0,1,0,3,12]

Output:
[1,3,12,0,0]

Test Case 2:
Input:
[0]

Output:
[0]
*/

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> nums={0,1,0,3,12};

    int pos=0;

    for(int i=0;i<nums.size();i++)
    {
        if(nums[i]!=0)
            swap(nums[pos++],nums[i]);
    }

    cout<<"Output: ";

    for(int x:nums)
        cout<<x<<" ";

    return 0;
}