#include <iostream>
#include <unordered_set>
#include <algorithm>
using namespace std;

int main()
{

    string s = "aabcabb";
    int n = s.length();

    int maxLen = 0;
    int left = 0;
    unordered_set<char> st;

    for (int right = 0; right < n - 1; right++)
    {

        while (st.count(s[right]))
        {
            st.erase(s[left]);
            left++;
        }
        st.insert(s[right]);

        maxLen = max(maxLen, right - left + 1);
    }
    cout << "maxlen " << maxLen;

    return 0;
}