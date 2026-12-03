/*
Test Case 1:
Input:
()[]{} 

Output:
True

Test Case 2:
Input:
([)]

Output:
False
*/

#include <iostream>
#include <stack>
using namespace std;

int main()
{
    string s="()[]{}";

    stack<char> st;

    for(char c:s)
    {
        if(c=='('||c=='['||c=='{')
        {
            st.push(c);
        }
        else
        {
            if(st.empty())
            {
                cout<<"False";
                return 0;
            }

            char top=st.top();

            if((c==')' && top=='(') ||
               (c==']' && top=='[') ||
               (c=='}' && top=='{'))
            {
                st.pop();
            }
            else
            {
                cout<<"False";
                return 0;
            }
        }
    }

    cout<<(st.empty()?"True":"False");

    return 0;
}