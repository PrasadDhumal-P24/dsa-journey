#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{

    int arr[] = {1, 2, 3, 4};
    int n = 4;
    int target = 5;
    bool found = false;

    unordered_map<int, int> mp;

    for (int i = 0; i < n; i++)
    {
        int need = target - arr[i];
        if (mp.find(need) != mp.end())
        {

            cout << arr[mp[need]] << " + " << arr[i] << " = " << target << endl;
            found = true;
            break;
        }

        mp[arr[i]] = i;
    }
    if (!found)
    {
        cout << "target not found!" << -1 << endl;
    }

    return 0;
}
