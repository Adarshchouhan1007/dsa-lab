#include <iostream>
using namespace std;
#define max 5
class arr
{
private:
    int a[max];
    int size;

public:
    void inputdata();
    void displaydata();
    void insert();
};
void arr::inputdata()
{
    size = 0;
    for (int i = 0; i < max; i++)
    {
        cout << "enter the value of element " << i + 1 << ": ";
        cin >> a[i];
        size++;
    }
}
void arr::displaydata()
{
    for (int i = 0; i < size; i++)
    {
        cout << "element " << i + 1 << ": " << a[i] << endl;
    }
}
void arr::insert()
{
    int pos, val;
    cin >> pos >> val;
    for (int i = size - 1; i >= pos - 1; i--)
    {
        a[i + 1] = a[i];
    }
    a[pos - 1] = val;
    size++;
}
int main()
{
    arr obj;
    int choice;
    char c;
    do
    {
        cout << "1.input data\n2.display data\n3.insert data\n4.exit\n";
        cout << "enter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            obj.inputdata();
            break;
        case 2:
            obj.displaydata();
            break;
        case 3:
            obj.insert();
            break;
        case 4:
            exit(0);
        default:
            cout << "invalid choice\n";
        }
        cin >> c;
    } while (c == 'y' || c == 'Y');
    return 0;
}