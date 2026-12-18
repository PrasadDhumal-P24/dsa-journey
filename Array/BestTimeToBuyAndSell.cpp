// problem: best time to buy and sell stock
// logic: take profit and maxprofit and price then compare
// date: day 2

#include <iostream>
using namespace std;

int main()
{

    int arr[] = {2, 4, 1, 6, 3};
    int n = 5;

    int maxprofit = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {

            int profit = arr[j] - arr[i];

            if (profit > maxprofit)
            {
                maxprofit = profit;
            }
        }
    }

    cout << "Maxprofit is : " << maxprofit << endl;

    return 0;
}