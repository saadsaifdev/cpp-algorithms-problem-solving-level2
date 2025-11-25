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

void CopyArrayInReversOrder(int arrSource[100], int arrDestination[100], int arrLength)
{

    for (int i = 0; i < arrLength; i++)
    arrDestination[i] = arrSource[arrLength-1-i];

}

int main()
{

    //Seeds the random number generate in c++, called
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    FillArrayWithRandomNumbers(arr, arrLength);

    int arr2[100];  
    CopyArrayInReversOrder(arr, arr2, arrLength);

    cout << "\n Array 1 Elements: ";
    PrintArray(arr, arrLength);

    cout << "\n Array 2 Elements after copy: ";
    PrintArray(arr2, arrLength);

    return 0;

}