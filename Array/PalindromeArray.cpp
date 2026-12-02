// problem: check array is palindrome or not
// logic: use 2 pointers method
// date: day 10;

#include <iostream>
using namespace std;

int main()
{

    int num = 1231;
    int original = num;
    int rev = 0;


    while (num > 0)
    {

        int digit = num % 10;
        num = num / 10;
        rev = rev * 10 + digit;
    }
    if (rev == original)
    {
        cout << "pallindrome" << endl;
    }
    else
    {
        cout << "not pallindrome "<< endl;
    }
}
