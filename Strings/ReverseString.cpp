// problem: reverse the string
// logic: swaping condition
// date : day 2



#include <iostream>
#include <string>
using namespace std;

int main()
{
    string word = "HELLO";

    int start = 0;
    int end = word.length() - 1;

    while (start < end)
    {
        swap(word[start], word[end]);

        start++;
        end--;
    }

    cout << word;

    return 0;
}