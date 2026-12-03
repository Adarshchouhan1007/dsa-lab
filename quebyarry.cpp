
#include <iostream>
using namespace std;

#define MAX 5

int main()
{
    int q[MAX];
    int front = -1, rear = -1;
    int choice, value;

    do
    {
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Display";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            if (rear == MAX - 1)
            {
                cout << "Queue is Full";
            }
            else
            {
                cout << "Enter value: ";
                cin >> value;

                if (front == -1)
                    front = 0;

                rear++;
                q[rear] = value;
            }
            break;

        case 2:
            if (front == -1)
            {
                cout << "Queue is Empty";
            }
            else
            {
                cout << "Deleted element: " << q[front];

                front++;

                if (front > rear)
                {
                    front = rear = -1;
                }
            }
            break;

        case 3:
            if (front == -1)
            {
                cout << "Queue is Empty";
            }
            else
            {
                for (int i = front; i <= rear; i++)
                {
                    cout << q[i] << " ";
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
