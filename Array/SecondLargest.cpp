#include <iostream>
#include <climits>
using namespace std;

int main()
{

    int arr[] = {2, 2, 2, 2, 2};
    int n = 5;
    int largest = INT_MIN;
    int Secondlargest = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            Secondlargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > Secondlargest && largest != arr[i])
        {
            Secondlargest = arr[i];
        }
    }
    if (Secondlargest != INT_MIN)
    {
        cout << "Second largest : " << Secondlargest << endl;
    }
    else
    {
        cout << "not found second largest : " << -1 << endl;
    }
    return 0;
}