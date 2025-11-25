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

int CountDigitFrequency(short DigitToChek, int Number)
{

    int Frequency = 0, Remainder = 0;

    while (Number > 0)
    {
        Remainder = Number % 10;   
        Number = Number / 10;

        if (DigitToChek == Remainder)
        {
           Frequency++;
        }
        return Frequency;
    }

}
int main()
{

        int Number = ReadPositiveNumber( " Please Enter A Positive Number: " );
    short DigitToChek = ReadPositiveNumber( " Please Enter A Positive Number: " );

    cout << "\n Digit " << DigitToChek << "Frequency Is "
          << CountDigitFrequency(DigitToChek, Number) << "Time(s).\n";

          return 0;

}