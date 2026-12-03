/*
Test Case 1:
Input:
[1,2,3,4,5]
target = 4

Output:
3

Test Case 2:
Input:
[1,2,3,4,5]
target = 10

Output:
-1
*/

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> nums={1,2,3,4,5};
    int target=4;

    int low=0;
    int high=nums.size()-1;

    while(low<=high)
    {
        int mid=low+(high-low)/2;

        if(nums[mid]==target)
        {
            cout<<"Index = "<<mid;
            return 0;
        }

        if(nums[mid]<target)
            low=mid+1;
        else
            high=mid-1;
    }

    cout<<"-1";

    return 0;
}