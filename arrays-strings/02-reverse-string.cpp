/*
Test Case 1:
Input: hello
Output: olleh

Test Case 2:
Input: coding
Output: gnidoc
*/

#include <iostream>
using namespace std;

int main()
{
    string s = "hello";

    int left = 0;
    int right = s.length() - 1;

    while(left < right)
    {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }

    cout << "Reversed String: " << s;

    return 0;
}