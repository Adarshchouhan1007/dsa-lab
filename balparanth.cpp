
#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main()
{
    string exp;
    stack<char> s;

    cout << "Enter expression: ";
    cin >> exp;

    for (int i = 0; i < exp.length(); i++)
    {
        char ch = exp[i];

        if (ch == '(' || ch == '{' || ch == '[')
        {
            s.push(ch);
        }
        else if (ch == ')' || ch == '}' || ch == ']')
        {
            if (s.empty())
            {
                cout << "Not Balanced";
                return 0;
            }

            char top = s.top();
            s.pop();

            if ((ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '['))
            {
                cout << "Not Balanced";
                return 0;
            }
        }
    }

    if (s.empty())
    {
        cout << "Balanced Parentheses";
    }
    else
    {
        cout << "Not Balanced";
    }

    return 0;
}
