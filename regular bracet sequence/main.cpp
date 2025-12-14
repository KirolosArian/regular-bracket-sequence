#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;

    stack<int> st;
    int max_Length = 0;

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == '{')
        {
            st.push(i);
        }
        else if (s[i] == '}')
        {
            if (!st.empty())
            {
                st.pop();
                max_Length += 2;
            }
        }
    }

    cout << max_Length << endl;

    return 0;
}
