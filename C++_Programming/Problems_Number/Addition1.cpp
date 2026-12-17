#include<iostream>
using namespace std;

int Addition(int iNo1, int iNo2)
{
    int iResult = 0;
    iResult = iNo1 + iNo2;
    return iResult;
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;
    int iRet = 0;

    cout<<"Enter Fisrt Number : \n";
    cin>>iValue1;

    cout<<"Enter Second number : \n";
    cin>>iValue2;

    iRet = Addition(iValue1,iValue2);
    cout<<"Addition is : "<<iRet<<endl;

    return EXIT_SUCCESS;
}