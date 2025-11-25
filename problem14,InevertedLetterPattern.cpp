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

void PrintInevertedLeterPattern(int Number)
{

    cout << "\n";

    for (int i = 65 + Number - 1; i >= 65; i--)
    {

        for (int j = 1; j <= Number - (65 + Number - 1 - i); j++)
        {
            cout << char(i);
        }
        cout << "\n";
    }
    

}

int main()
{

    PrintInevertedLeterPattern(ReadPositiveNumber( " Please Enter A Positive Number: " ));
    return 0;

}