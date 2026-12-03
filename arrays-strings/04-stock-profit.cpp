/*
Test Case 1:
Input:
[7,1,5,3,6,4]

Output:
5

Test Case 2:
Input:
[7,6,4,3,1]

Output:
0
*/

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main()
{
    vector<int> prices={7,1,5,3,6,4};

    int minPrice=INT_MAX;
    int profit=0;

    for(int price:prices)
    {
        minPrice=min(minPrice,price);
        profit=max(profit,price-minPrice);
    }

    cout<<"Maximum Profit = "<<profit;

    return 0;
}