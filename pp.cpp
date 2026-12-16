#include <iostream>
using namespace std;

int main()
{

    int arr[] = {12, 45, 7, 89, 23, 4};
    int n = 6;
    int largest = arr[0];
    int smallest = arr[0];

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }

    cout << largest << endl;
    cout << smallest << endl;

    return 0;
}