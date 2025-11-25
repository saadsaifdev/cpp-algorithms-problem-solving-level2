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

void PrintLeterPattern(int Number)
{

    cout << "\n";

    for (int i = 65; i <= 65 + Number - 1; i++)
    {

        for (int j = 1; j <= i - 65 + 1; j++)
        {
            cout << char(i);
        }
        cout << "\n";
    }
    

}

int main()
{

    PrintLeterPattern(ReadPositiveNumber( " Please Enter A Positive Number: " ));
    return 0;

}