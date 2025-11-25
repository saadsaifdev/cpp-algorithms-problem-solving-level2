#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int RandomNumber(int From, int To)
{
    
    //Function to Generate A Random Number

    int randnum = rand() % (To - From + 1) + From;
    return randnum;

}

void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{

    cout << "\n Enter Number Of Element: \n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = RandomNumber(1, 100);
    }
    
}

void PrintArray(int arr[100], int arrLength)
{

    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << endl;

}

int SumArray(int arr[100], int arrLength)
{

    int Sum = 0;

    for (size_t i = 0; i < arrLength; i++)
    {
        Sum += arr[i];
    }
    return Sum;
    
}

float ArrayAverage(int arr[100], int arrLength)
{

    return (float) SumArray(arr, arrLength) / arrLength;

}

int main()
{

    //Seeds the random number generate in c++, called
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "\n Array Elements: ";
    PrintArray(arr, arrLength);

    cout << "\n Average Of All Numbers Is: ";
    cout << ArrayAverage(arr, arrLength) << endl;

    return 0;

}