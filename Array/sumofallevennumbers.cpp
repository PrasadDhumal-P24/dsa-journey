#include <iostream>
using namespace std;

int main()
{

    int arr[] = {4, 7, 10, 13, 16, 21, 8};
    int n = 7;
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {

            sum += arr[i];
        }
    }
    cout << sum << endl;

    return 0;
}