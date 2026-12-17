#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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

    printf("Enter the Number : \n");
    scanf("%d",&iValue);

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