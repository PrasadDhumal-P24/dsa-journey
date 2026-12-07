// problem: searching the element in array
// logic: find mid then compare
// date: day 2

#include <iostream>
using namespace std;

int main()
{

    int arr[] = {2, 5, 8, 12, 16, 23, 38};
    int n = 7;
    int start = 0, end = n - 1;
    int target = 23;
    bool found = false;

    while (start <= end)
    {

        int mid = (start + end) / 2;

        if (arr[mid] == target)
        {
            found = true;
            cout << "element found at index : " << mid << endl;
            break;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    if (!found)
    {
        cout << -1 << endl;
    }
    return 0;
}