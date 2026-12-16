#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main()
{

    string s1 = "eat";
    string s2 = "teea";

    unordered_map<char, int> count;

    bool isAnagram = true;

    for (int i = 0; i < s1.length(); i++)
    {

        count[s1[i]]++;
    }
    for (int i = 0; i < s2.length(); i++)
    {
        count[s2[i]]--;
    }
    for (auto p : count)
    {

        if (p.second != 0)
        {
            isAnagram = false;
            break;
        }
    }
    if (isAnagram)
    {
        cout << "Anagram" << endl;
    }
    else
    {
        cout << "Not Anagram" << endl;
    }
    return 0;
}