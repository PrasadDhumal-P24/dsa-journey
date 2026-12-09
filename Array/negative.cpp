#include <iostream>
using namespace std;
int main()
{

    int arr[] = {12, -5, -8, 0, 15, -2, 7, -10};
    int n = 8;

    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] < 0)
        {
            count++;
        }
    }
    cout << "negative numbers : " << count << endl;
    return 0;
}