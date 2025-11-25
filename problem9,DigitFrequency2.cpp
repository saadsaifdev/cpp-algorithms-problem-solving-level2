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

    }
        return Frequency;

}

void PrintDigitFrequency(int Number)
{

    cout << endl;

    for (int i = 0; i <= 9; i++)
    {
        short DigitFrequency = 0;
        DigitFrequency = CountDigitFrequency(i, Number);

        if (DigitFrequency > 0)
        {
            cout << "Digit" << i << "Frequency Is: "
              << DigitFrequency << "Time(s).\n";
        }
        
    }
    
}
int main()
{

    int Number = ReadPositiveNumber( " Please Enter A Positive Number: " );
    PrintDigitFrequency(Number);

    return 0;

}