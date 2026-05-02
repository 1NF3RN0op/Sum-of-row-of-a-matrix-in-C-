#include <iostream>
using namespace std;

int main()
{
    int r, c;
    cout <<"Enter Row: ";
    cin >> r;
    cout <<"Enter Column: ";
    cin >> c;

    int a[10][10];

    cout <<"Enter values:\n";
    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
        {
            cin >> a[i][j];
        }
    }

    cout <<"Result:\n";
    for (int i=0;i<r;i++)
    {
        int s=0;
        for (int j=0;j<c;j++)
        {
            s=s+a[i][j];
        }
        cout << s << endl;
    }
    return 0;
}
