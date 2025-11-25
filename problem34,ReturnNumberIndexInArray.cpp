#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int RandomNumber(int From, int To)
{

    int RandNum = rand() % (To - From + 1) + From;
    
    return RandNum;

}

void FillArrayWithRandomNumbers(int arr[100], int &arrLength)
{

    cout << "\n Enter Number Of Elements: \n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = RandomNumber(1, 100);
    }
    
}

// Function: PrintArray
// Purpose: Prints the elements of an integer array separated by spaces.
// Parameters:
//   - arr: The array to be printed.
//   - arrLength: The number of elements in the array.
void PrintArray(int arr[100], int arrLength)
{
    // Loop through each element of the array and print it.
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << "\n";  // Print a newline after printing all elements.
}

short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{

    // Loop through each element in the array.
    for (int i = 0; i < arrLength; i++)
    {
        // Check if the current element equals the searched number.
        if (arr[i] == Number)
            return i; // Return the index immediately when the number is found.
    }
    
    // If the loop completes without finding the number, return -1.
    return -1;

}

int ReadNumber()
{

    int Number;

    cout << "\nPlease enter a number to search for?\n";
    cin >> Number;

    return Number;

}

int main() 
{

    // Seed the random number generator with the current time.
    // This ensures that a different sequence of random numbers is generated each run.
    srand((unsigned)time(NULL));

    int arr[100];   // Declare an array to hold up to 100 integers.
    int arrLength;  // Variable to store the number of elements in the array.

    // Fill the array with random numbers.
    FillArrayWithRandomNumbers(arr, arrLength);

    // Print the array elements.
    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);

    // Prompt the user for a number to search for.
    int Number = ReadNumber();
    cout << "\nNumber you are looking for is: " << Number << endl;

    // Find the position of the number in the array.
    short NumberPosition = FindNumberPositionInArray(Number, arr, arrLength);

    // Output the result.
    if (NumberPosition == -1)
        cout << "The number is not found :-(\n";
    else
    {
        cout << "The number found at position: " << NumberPosition << endl;
        cout << "The number found its order  : " << NumberPosition + 1 << endl;
    }

    return 0;  // Return 0 to indicate successful execution.

}  