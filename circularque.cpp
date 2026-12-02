#include <iostream>
using namespace std;
#define max 5
class que
{
private:
    int a[max];

    int f = -1, r = -1;
    int x;

public:
    void insert();
    void del();
    void display();
};
void que::insert()
{
    if (f == (r + 1) % max)
    {
        cout << "queue is full" << endl;
    }
    else
    {
        cin >> x;
        if (f == -1)
        {
            f = 0;
            r = 0;
        }
        else
        {
            r = r + 1 % max;
        }
        a[r] = x;
    }
}
void que::del()
{
    if (f == -1)
    {
        cout << "que is empty" << endl;
    }
    else
    {
        x = a[f];
        cout << "the deleted element is " << x << endl;
        if (f == r)
        {
            f = -1;
            r = -1;
        }
        else
        {
            f = f + 1 % max;
        }
        cout << "deleted element is " << x << endl;
    }
}
void que::display()
{
    if (f == -1)
    {
        cout << "queue is empty" << endl;
    }
    else
    {
        if (f <= r)
        {

            cout << "the elements in the queue are :" << endl;
            for (int i = f; i <= r; i++)
            {
                cout << a[i] << endl;
            }
        }
        else
        {
            for (int i = f; i < max; i++)
            {
                cout << a[i] << endl;
            }
            for (int i = 0; i <= r; i++)
            {
                cout << a[i] << endl;
            }
        }
    }
}

int main()
{

    que q;
    int choice;
    char c;
    do
    {
        cout << "1.insert data\n2.delete data\n3.display data\n4.exit\n";
        cout << "enter your choice :";
        cin >> choice;
        switch (choice)
        {
        case 1:
            q.insert();
            break;
        case 2:
            q.del();
            break;
        case 3:
            q.display();
            break;
        case 4:
            exit(0);
        default:
            cout << "invalid choice" << endl;
        }
        cout << "do you want to continue(y/n):";
        cin >> c;
    } while (c == 'y' || c == 'Y');
    return 0;
}