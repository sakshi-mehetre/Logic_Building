#include<iostream>
using namespace std;

int Maximum(int iNo1, int iNo2)
{
    if(iNo1 > iNo2)
    {
        cout<<"Maximum is : "<<iNo1<<endl;
    }
    else 
    {
        cout<<"Maximum is : "<<iNo2<<endl;
    }
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0; 

    cout<<"Enter first value : \n";
    cin>>iValue1;

    cout<<"Enter second value : \n";
    cin>>iValue2;

    Maximum(iValue1,iValue2);

    return EXIT_SUCCESS;
}