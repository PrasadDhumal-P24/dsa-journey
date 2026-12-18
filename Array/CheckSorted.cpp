// problem: check array is sorted or not
// logic: arr[i] > arr[i+1]
// date: day 4

#include <iostream>
using namespace std;

int main()
{

    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = 6;

    bool isSorted = true;

    for (int i = 0; i < n - 1; i++)
    {

        if (arr[i] > arr[i + 1])
        {

            cout << "array is not sorted";
            isSorted = false;
            break;
        }
    }
    if (isSorted)
    {
        cout << "sorted array" << endl;
    }
    return 0;
}