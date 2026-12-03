
#include <iostream>
using namespace std;

#define MAX 5

int main()
{
    int stack[MAX];
    int top = -1;
    int choice, value;

    do
    {
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Display";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            if (top == MAX - 1)
            {
                cout << "Stack Overflow";
            }
            else
            {
                cout << "Enter value: ";
                cin >> value;

                top++;
                stack[top] = value;
            }
            break;

        case 2:
            if (top == -1)
            {
                cout << "Stack Underflow";
            }
            else
            {
                cout << "Deleted element: " << stack[top];
                top--;
            }
            break;

        case 3:
            if (top == -1)
            {
                cout << "Stack is empty";
            }
            else
            {
                cout << "Stack elements: ";

                for (int i = top; i >= 0; i--)
                {
                    cout << stack[i] << " ";
                }
            }
            break;

        case 4:
            cout << "Exit";
            break;

        default:
            cout << "Invalid choice";
        }

    } while (choice != 4);

    return 0;
}
