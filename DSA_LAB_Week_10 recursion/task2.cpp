#include <iostream>
using namespace std;


bool isPalindrome(string str, int start, int end)
{
    // Base case: If pointers meet or cross
    if (start >= end)
    {
        return true;
    }

    // If characters do not match
    if (str[start] != str[end])
    {
        return false;
    }

    // Recursive case: Move towards the middle
    return isPalindrome(str, start + 1, end - 1);
}

int main()
{
    string str;

    cout << "Enter a string: ";
    cin >> str;

    int length = str.length();

    if (isPalindrome(str, 0, length - 1))
    {
        cout << "The string is a palindrome." << endl;
    }
    else
    {
        cout << "The string is not a palindrome." << endl;
    }

    return 0;
