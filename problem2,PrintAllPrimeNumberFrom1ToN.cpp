#include <iostream>
#include <cmath>
#include <string>

using namespace std;

enum enPrimeNotPrime { Prime = 1, NotPrime = 2 };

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

enPrimeNotPrime ChickPrime(int Number)
{

    int M = round(Number / 2);

    for (int counter = 2; counter <= M; counter++)
    {
        if (Number % counter == 0)
            return enPrimeNotPrime::NotPrime;
    }
    return enPrimeNotPrime::Prime;

}

void PrintAllPrimeNumberFrom1ToN(int Number)
{

    cout << "\n";
    cout << " Prime Number From " << 1 << "To" << Number;
    cout << " Are: " << endl;

    for (int i = 1; i <= Number; i++)
    {
        if (ChickPrime(i) == enPrimeNotPrime::Prime)
        {
            cout << i << endl;
        }    
    }
}

int main()
{

    PrintAllPrimeNumberFrom1ToN(ReadPositiveNumber("Please enter a positive number ? "));
    return 0;

}