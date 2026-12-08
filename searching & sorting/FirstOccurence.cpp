// problem: if we find target then we also chech left side
// logic: ans mid, end = mid-1;
// date: day 5

#include <iostream>
using namespace std;

int main()
{

    int arr[] = {1, 2, 2, 2, 3};
    int n = 5;
    int start = 0, end = n - 1;
    int target = 2;
    bool found = false;

    int ans = -1;

    while (start <= end)
    {
        int mid = (start + end) / 2;

        if (arr[mid] == target)
        {

            found = true;
            ans = mid;
            end = mid - 1;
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
    if (found)
    {
        cout << "target found " << ans << endl;
    }
    else
    {
        cout << -1;
    }
    return 0;
}