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

int SumOfDigitsWithSteps(int Number)
{
    int Sum = 0, Remainder = 0;

    while (Number > 0)
    {
        Remainder = Number % 10;   
        Number = Number / 10;      
        Sum += Remainder;

    }

    return Sum;
}

int main()
{

    int Number = ReadPositiveNumber("Please Enter A Positive Number: ");
    cout << "\nSum Of Digits = " << SumOfDigitsWithSteps(Number) << endl;

    return 0;

}