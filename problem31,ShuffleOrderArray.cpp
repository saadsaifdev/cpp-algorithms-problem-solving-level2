#include <iostream>
#include <cstdlib>
#include <ctime>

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

void Swab(int& A, int& B)
{

    int Temp;

    Temp = A;
    A = B;
    B = Temp;

}
void FillArrayWith1ToN(int arr[100], int arrLength)
{

    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = i + 1;
    }
    
}

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

void ShuffleArray(int arr[100], int arrLength)
{

    for (int i = 0; i < arrLength; i++)
    {
        Swab(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);
    }
    
}
void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main()
{

    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength = ReadPositiveNumber("How many elements ?\n");

    FillArrayWith1ToN(arr, arrLength);

    cout << "\n Array Elements Before Shuffle: \n";
    PrintArray(arr, arrLength);

    ShuffleArray(arr, arrLength);

    cout << "\n Array Elements After Shuffle \n";
    PrintArray(arr, arrLength);

    return 0;

}