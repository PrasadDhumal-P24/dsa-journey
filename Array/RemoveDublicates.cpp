// problem: remove dublicates element in sorted array
// logic: store unique element in new array and compare previous element
// date: day 12;

#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 2, 3, 4, 4, 5};
    int n = 7;
    int k = 1;

    for (int j = 0; j < n; j++)
    {

        if (arr[j] != arr[k - 1])
        {
            arr[k] = arr[j];
            k++;
        }
    }
    cout << "unique elements = " << k << endl;
    for (int i = 0; i < k; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}