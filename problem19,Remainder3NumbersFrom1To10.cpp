#include <iostream>   
#include <string>
#include <cstdlib>    
#include <ctime>    

using namespace std;

int RandomNumber(int From, int To)
{
    
    //Function to Generate A Random Number

    int randnum = rand() % (To - From + 1) + From;
    return randnum;

}

int main()
{
    //Seeds the random number generate in c++, called
    srand((unsigned)time(NULL));

    cout << RandomNumber(1, 5) << endl;
    cout << RandomNumber(1, 5) << endl;
    cout << RandomNumber(1, 5) << endl;

    return 0;

}