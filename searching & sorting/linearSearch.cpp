// problem: searching element in array
// logic: if find target then print it
// date: day 1

#include <iostream>
using namespace std;

int main()
{

    int arr[] = {15, 25, 35, 45, 55, 65};
    int n = 6;
    int target = 45;
    bool found = false;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            cout << "element found at index : " << i << endl;
            found = true;
            break;
        }
    }
    if (!found)
    {
        cout << -1 << endl;
    }
    return 0;
}