#include <iostream>
#include <climits>
using namespace std;

int main()
{

    int arr[] = {10, 25, 45, 60, 45, 30, 60};
    int n = 7;

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secondLargest && largest != arr[i])
        {
            secondLargest = arr[i];
        }
    }
    cout << "largest : " << largest << endl;
    cout << "secondlargest : " << secondLargest << endl;

    return 0;
}