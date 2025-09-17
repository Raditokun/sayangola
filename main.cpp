#include <iostream>

using namespace std;

int main()
{
    int i=0;
    int j=1;
    int n;
    cout << "output = 1,-2,3,-4: ";
    cin >> n;


    naura:
    i=i+1;
    j=j*-1;
    cout << i*j << ",";
    if (i<n)
    {
        goto naura;
    }

    return 0;
}