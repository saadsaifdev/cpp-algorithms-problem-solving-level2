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

int MinNumberInArray(int arr[100], int arrLength)
{

    int Min = 0;
    Min = arr[0];
    
    for (int i = 0; i < arrLength; i++)
    {
        
        if (arr[i] < Min)
        {
            Min = arr[i];
        }
        
    }
    return Min;

}
void PrintArray(int arr[100], int arrLength)
{

    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << endl;

}

int main()
{

    //Seeds the random number generate in c++, called
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "\n Array Elements: ";
    PrintArray(arr, arrLength);

    cout << "\n Min Number Is: ";
    cout << MinNumberInArray(arr, arrLength) << endl;

    return 0;

}