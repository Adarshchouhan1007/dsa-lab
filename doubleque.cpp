#include <iostream>
using namespace std;
#define max 5

class dque
{
private:
    int a[max], f, r, x;

public:
    dque()
    {
        f = -1;
        r = -1;
    }
    void insertf();
    void insertr();
    void delf();
    void delr();
    void display();
};
void dque::insertr()
{
    if (f == (r + 1) % max)
    {
        cout << "queue is full" << endl;
    }
    else
    {
        cin >> x;
        if (r == -1)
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
void dque::delf()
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
    }
}
void dque::insertf()
{
    if (r == max + (f - 1) % max)
    {
        cout << "queue is full" << endl;
    }
    else
    {
        cin >> x;
        if (r == -1)
        {
            f = 0;
            r = 0;
        }
        else
        {
            f = f - 1 % max;
        }
        a[f] = x;
    }
}
void dque::delr()
{
    if (f == -1)
    {
        cout << "que is empty" << endl;
    }
    else
    {
        x = a[r];
        if (f == r)
        {
            f = -1;
            r = -1;
        }
        else
        {
            r = max + (r - 1) % max;
        }
    }
}
void dque::display()
{
    if (f == -1)
    {
        cout << "queue is empty" << endl;
    }
    else
    {
        if (f <= r)
        {
            for (int i = f; i <= r; i++)
            {
                cout << a[i] << " ";
            }
        }
        else
        {
            for (int i = f; i < max; i++)
            {
                cout << a[i] << " ";
            }
            for (int i = 0; i <= r; i++)
            {
                cout << a[i] << " ";
            }
        }
    }
}
int main()
{
    dque q;
    int choice;
    char c;
    do
    {
        cout << "1.insert at rear\n2.delete from front\n3.insert at front\n4.delete from rear\n5.display\n6.exit\n";
        cout << "enter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            q.insertr();
            break;
        case 2:
            q.delf();
            break;
        case 3:
            q.insertf();
            break;
        case 4:
            q.delr();
            break;
        case 5:
            q.display();
            break;
        case 6:
            exit(0);
        default:
            cout << "invalid choice" << endl;
        }
        cout << "do you want to continue(y/n): ";
        cin >> c;

    } while (c == 'y' || c == 'Y');
    return 0;
}