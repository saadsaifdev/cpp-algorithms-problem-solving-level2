#include <iostream>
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

void ReadArray(int arr[100], int& arrLength)
{
    cout << "\nEnter Number of Elements: ";
    cin >> arrLength;

    cout << "\nEnter Array Elements:\n";
    for (int i = 0; i < arrLength; i++)
    {
        cout << "Element [" << i + 1 << "]: ";
        cin >> arr[i];
    }
    cout << endl;
}  

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int TimesRepeated(int Number, int arr[100], int arrLength)
{
    int count = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (Number == arr[i])
            count++;
    }

    return count; 
}

int main()
{
    int arr[100], arrLength, NumberToCheck;

    ReadArray(arr, arrLength);
    NumberToCheck = ReadPositiveNumber("Enter the number you want to check: ");

    cout << "\nOriginal Array: ";
    PrintArray(arr, arrLength);

    cout << "\nNumber " << NumberToCheck
         << " is repeated "
         << TimesRepeated(NumberToCheck, arr, arrLength)
         << " time(s).\n";

    return 0;
}