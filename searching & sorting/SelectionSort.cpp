// problem: sort the unsorted array
// logic: push smallest element in sort array
// date: day 2

#include <iostream>
using namespace std;

int main()
{

    int arr[] = {2, 1, 7, 4};
    int n = 4;

    for (int i = 0; i < n - 1; i++)
    {
        int smallest = i;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[smallest])
            {
                smallest = j;
            }
        }
        swap(arr[i], arr[smallest]);
    }
    cout << "sorted array : ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}