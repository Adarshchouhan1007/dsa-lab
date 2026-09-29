#include <iostream>
#define max 10
using namespace std;

class CQ
{

    int rear, front, x;
    int arr[max];

public:
    CQ()
    {
        rear = -1;
        front = -1;
    }
    void insert();
    void delete_c();
    void display();
};
void CQ::insert()
{

    if (front == (rear + 1) % max)
    {
        cout << "Q is full";
    }
    else
    {
        cout << "enter the value";
        cin >> x;
        if (front = -1)
        {
            front = 0;
            rear = 0;
        }
        else
        {
            rear = (rear + 1) % max;
        }
        arr[rear] = x;
    }
}
void CQ::delete_c()
{

    if (front = -1)
    {
        cout << "Q is empty";
    }
    else
    {
        x = arr[rear];
        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front = (front + 1) % max;
        }
        cout << "no is delete" << x << endl;
    }
}
void CQ::display()
{
    if (front <= rear)
    {
        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << endl;
        }
    }
    else
    {
        for (int i = front; i < max; i++)
        {
            cout << arr[i] << endl;
        }
        for (int j = 0; j <= rear; j++)
        {
            cout << arr[j] << endl;
        }
    }
}

int main()
{

    CQ q;
    int choice;
    char c;
    do
    {
        cout << "enter 1.for insert , 2.for delete ,3. for display" << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
            q.insert();
            break;
        case 2:
            q.delete_c();
            break;
        case 3:
            q.display();
            break;
        }
        cout << " if you want to continue enter y or Y";
        cin >> c;
    } while (c == 'y' || c == 'Y');

    return 0;
}