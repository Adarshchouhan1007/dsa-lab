#include <iostream>
using namespace std;
#define max 10
class Stack
{
private:
    int a[max];
    int top1, top2, x;

public:
    Stack()
    {
        top1 = -1;
        top2 = max;
    }

    void push1();
    void push2();
    void pop1();
    void pop2();
    void display1();
    void display2();
};
void Stack::push1()
{
    if (top1 + 1 == top2)
    {
        cout << "stack overflow" << endl;
    }
    else
    {
        int val;
        cout << "enter the value to be pushed in stack 1:";
        cin >> val;
        top1++;
        a[top1] = val;
    }
}
void Stack::pop1()
{
    if (top1 == -1)
    {
        cout << "stack is underflow ";
    }
    else
    {
        x = a[top1];
        cout << "the popped element from stack is " << x << endl;
        top1--;
    }
}
void Stack::push2()
{
    if (top1 + 1 == top2)
    {
        cout << "stack overflow" << endl;
    }
    else
    {
        int val;
        cout << "enter the value to be pushed in stack 2:";
        cin >> val;
        top2--;
        a[top2] = val;
    }
}
void Stack::pop2()
{
    if (top2 == max)
    {
        cout << "stack is underflow";
    }
    else
    {
        x = a[top2];
        cout << "the popped element from stack is " << x << endl;
        top2++;
    }
}
void Stack::display1()
{
    if (top1 == -1)
    {
        cout << "stack is empty" << endl;
    }
    else
    {
        cout << "the elements in stack 1 are:" << endl;
        for (int i = top1; i >= 0; i--)
        {
            cout << a[i] << endl;
        }
    }
}
void Stack::display2()
{
    if (top2 == max)
    {
        cout << "stack is empty" << endl;
    }
    else
    {
        cout << "the elements in stack 2 are :" << endl;
        for (int i = top2; i < max; i++)
        {
            cout << a[i] << endl;
        }
    }
}
int main()
{
    Stack s;
    int choice;
    char c;
    do
    {
        cout << "1.push in stack 1\n 2.push in stack 2 \n 3.pop from stack 1 \n 4.pop from stack 2 \n 5.display stack 1 \n 6.display stack 2 \n 7.exit" << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
            s.push1();
            break;
        case 2:
            s.push2();
            break;
        case 3:
            s.pop1();
            break;
        case 4:
            s.pop2();
            break;
        case 5:
            s.display1();
            break;
        case 6:
            s.display2();
            break;
        }
        cout << "do you want to continue ? to enter y or Y" << endl;
        cin >> c;
    } while (c == 'y' || c == 'Y');

    return 0;
}