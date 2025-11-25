#include <iostream>
#include <cmath>
#include <string>

using namespace std;

int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
        cout << Message;
        cin >> Number;
    } while (Number <= 0);
 
    return Number;
}

int ReverseNumber(int Number)
{
    int Number2 = 0, Remainder = 0;

    while (Number > 0)
    {
        Remainder = Number % 10;   
        Number = Number / 10;
        Number2 = Number2 * 10 + Remainder;
    }

    return Number2;
}

bool IsPalindromNumber(int Number)
{

    return Number == ReverseNumber( Number);
    
}

int main()
{

    if (IsPalindromNumber(ReadPositiveNumber( " Please Enter A Positive Number: " )))

        cout << "\n Yes, It Is A Palindrom Number.\n";
    
    else
    
        cout << "\n No, It Is Not A Palindrom Number.\n";
    
}