// problem: sorting the unsorted array
// logic: if arr[j] > arr[j+1] then swap
// date: day 1

#include <iostream>
using namespace std;

int main()
{

    int arr[] = {7, 4, 5, 6, 2, 1, 8};
    int n = 7;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    cout << "sorted array : ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
