#include <iostream>
#include <string>
using namespace std;

int main()
{
    string word = "PROGRAMMING";
    char target = 'M';

    int count = 0;

    for (int i = 0; i < word.length(); i++)
    {
        if (word[i] == target)
        {
            count++;
        }
    }
    cout << target << " appears " << count << " times" << endl;
    return 0;
}