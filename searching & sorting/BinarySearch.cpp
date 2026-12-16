// problem: searching the element in array
// logic: find mid then compare
// date: day 2

#include <iostream>
using namespace std;

int main()
{

    int arr[] = {10, 20, 30, 40, 50, 60, 70, 80};
    int n = 8;
    int target = 70;
    int start = 0, end = n - 1;

    bool isFound = false;

    while (start <= end)
    {
        int mid = (start + end) / 2;

        if (arr[mid] == target)
        {
            isFound = true;
            cout << "elements found at index : " << mid << endl;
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
    if (!isFound)
    {
        cout << "element not found " << endl;
    }
    return 0;
}