#include<iostream>
using namespace std;

bool Check_Even_Odd(int iNo)
{
    if(iNo % 2 == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    cout<<"Enter the Number : ";
    cin>>iValue;

    bRet = Check_Even_Odd(iValue);

    if(bRet == true)
    {
        printf("Number is Even");
    }
    else
    {
        printf("Number is odd");
    }

    return EXIT_SUCCESS;
}