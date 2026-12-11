#include <iostream>
#include <string>
using namespace std;

bool isPallindrome(string word)
{

    int start = 0;
    int end = word.length() - 1;

    while (start < end)
    {
        if (word[start] != word[end])
        {
            return false;
        }
        start++;
        end--;
    }
    return true;
}
int main()
{

    string word = "MADAM";
    if (isPallindrome(word))
    {
        cout << "pallindrome" << endl;
    }
    else
    {
        cout << "not pallindrome" << endl;
    }
    return 0;
}